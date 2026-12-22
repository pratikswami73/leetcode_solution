class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>freq;
        for(char c:s){
            freq[c]++;
        }
        if(freq.size()<=k)return 0;

        vector<int>ans;
        for(auto it:freq){
           ans.push_back(it.second);

        }
        int sum=0;

        sort(ans.begin(),ans.end());
        for(int i=0;i<ans.size()-k;i++){
            sum+=ans[i];
        }
        return sum;
    }
};