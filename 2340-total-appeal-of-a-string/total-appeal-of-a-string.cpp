class Solution {
public:
    long long appealSum(string s) {

        int n = s.size();

        vector<int> last(26, -1);

        long long endingAppeal = 0;
        long long total = 0;

        for (int i = 0; i < n; i++) {

            int ch = s[i] - 'a';

            endingAppeal += i - last[ch];

            last[ch] = i;

            total += endingAppeal;
        }

        return total;
    }
};