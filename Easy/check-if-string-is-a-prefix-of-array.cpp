class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string st = "";
        for(int i=0;i<n;i++){
            if(st.size() < s.size()) st += words[i];
            if(st == s) return true;
        }
        return false;
    }
};