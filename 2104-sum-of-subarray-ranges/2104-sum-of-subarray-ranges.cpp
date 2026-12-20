class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
          return sum(nums, true) - sum(nums, false);
    }

private:
    long long sum(vector<int>& nums, bool isMax) {
        int n = nums.size();
        long long ans = 0;
        vector<int> st;

        for (int r = 0; r <= n; r++) {
            while (!st.empty() && (r == n ||
                   (isMax ? nums[st.back()] < nums[r] : nums[st.back()] > nums[r]))) {
                int i = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                ans += (long long)nums[i] * (i - left) * (r - i);
            }
            if (r < n) st.push_back(r);
        }
        return ans;
    }
};