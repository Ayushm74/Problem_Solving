
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        vector<int> nums;

        for (auto it : mp) {
            nums.push_back(it.second);
        }

        sort(nums.begin(), nums.end());

        int ans = 0;
        int n = nums.size();

        for (int i = 0; i < n - k; i++) {
            ans += nums[i];
        }

        return ans;
    }
};
