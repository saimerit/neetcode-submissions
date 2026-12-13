class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int n : nums) mp[n]++;
        priority_queue<pair<int, int>> pq;
        for(auto [ke, freq] : mp){
            pq.push({freq, ke});
        }
        vector<int> ans;
        while(k--){
            auto l = pq.top();
            pq.pop();
            ans.push_back(l.second);
        }
        return ans;
    }
};
