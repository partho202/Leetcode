class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        vector<int>v(2001,0);

        for(int i = 0 ; i<arr.size() ; i++){
            v[arr[i]+1000]++;
        }
        sort(begin(v),end(v));

        for(int i = 1 ; i<2001;i++){
            if(v[i]!=0 && v[i] == v[i-1]){
                return false;
            }
        }
        return true;
    }
};