class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int fin = 0;
        vector<int> count(128);
        for(int l =0, r = 0;r<s.length();++r){
            ++count[s[r]];
            while(count[s[r]]>1)
            --count[s[l++]];
            fin = max(fin,r-l+1);

        }
        return fin;
        
    }
};