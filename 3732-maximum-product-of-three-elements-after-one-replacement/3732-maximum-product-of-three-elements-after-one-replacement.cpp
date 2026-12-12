class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       return 1LL*max(abs(1ll*nums[0]* nums[nums.size()-1]), max(abs(1ll*nums[0]* nums[1]), abs(1ll*nums[nums.size()-2]* nums[nums.size()-1])))*1e5;
    }
};