class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        for(int i=0;i<arr.size();i++){
                if(count(arr.begin(),arr.end(),arr[i])==1){
                    k--;
                    if(k==0)
                    return arr[i];
                }
        }
        return "";
    }
};