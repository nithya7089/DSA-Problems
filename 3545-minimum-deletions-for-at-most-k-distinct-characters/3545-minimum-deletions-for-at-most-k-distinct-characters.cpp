class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> m(26,0);
        for(int i=0;i<s.length();i++){
          m[s[i]-'a']++;
        }
        int ans = 0;
        sort(m.begin(),m.end());
        for(int i=0;i<26;i++){
           if(26 - i > k){
            ans += m[i];
           }
        }
        return ans;
    }
};