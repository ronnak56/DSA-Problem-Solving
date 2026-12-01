class Solution {
public:
    int romanToInt(string s) {
         unordered_map<char,int>m;
         int  n=s.length();
        int sum=0;
        m['I'] = 1;
        m['V'] = 5;
        m['X'] = 10;
        m['L'] = 50;
        m['C'] = 100;
        m['D'] = 500;
        m['M'] = 1000;

        for(int i=0;i<n;i++){
            if(i+1<n && m[s[i]]<m[s[i+1]]) sum-=m[s[i]];
            else sum+=m[s[i]];
        }
        return sum;
    }
};