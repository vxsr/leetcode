class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int sz = (int)nums.size();
        for (int m = 0; m < sz; ++m) {
            for (int n = m + 1; n < sz; ++n) {
                if (nums[n] + nums[m] == target) {
                    return {m, n};
                }
            }
        }
        return {};
    }
};
