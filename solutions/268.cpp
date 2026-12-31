class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long sum = (nums.size() * (nums.size() + 1)) / 2;

        long actual_sum = 0;
        for (int &num : nums) {
            actual_sum += num;
        }

        return sum - actual_sum;
    }
};
