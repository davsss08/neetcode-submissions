class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string,vector<string>> groups;
        vector<vector<string>> result;
        for (string word : strs) {
            std::array<int,26> counts{};

            for (char c : word) counts[c - 'a']++;

            string key = "";
            for (int amount : counts) {
                key += std::to_string(amount) + "#";
            }

            groups[key].push_back(word);
        }

        for (auto& [k,v] : groups) {
            result.push_back(v);
        }
        return result;
    }
};