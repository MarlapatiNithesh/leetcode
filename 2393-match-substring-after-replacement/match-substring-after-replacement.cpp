class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char, unordered_set<char>> mp;
        for (auto it : mappings) {
            mp[it[1]].insert(it[0]);
        }
        int i = 0;
        while (i <= n - m) {
            int j = 0;
            while (j < m) {
                if (s[i + j] == sub[j]) {
                    j++;
                }
                else if (mp.find(s[i + j]) != mp.end() &&
                         mp[s[i + j]].find(sub[j]) != mp[s[i + j]].end()) {
                    j++;
                }
                else {
                    break;
                }
            }

            if (j == m) return true;

            i++;
        }

        return false;
    }
};