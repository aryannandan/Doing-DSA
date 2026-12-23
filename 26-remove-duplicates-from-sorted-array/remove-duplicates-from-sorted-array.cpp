class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int n = nums.size();

        if(n == 0) return 0;

        int res = 1;
        int k = 1;

        while(k < n) {

            if(nums[k] != nums[k-1]) {
                nums[res] = nums[k];
                res++;
            }

            k++;
        }

        return res;
    }
};