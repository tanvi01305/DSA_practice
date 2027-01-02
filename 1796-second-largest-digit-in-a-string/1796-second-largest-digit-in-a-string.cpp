class Solution {
public:
    int secondHighest(string s) {
       int largest=-1,second=-1; 

       for(int i=0;i<=9;i++){
        bool found=false;
        for(char c:s){
            if(c-'0'==i){
                found=true;
                break;
            }
        }
        if(found){
            second=largest;
            largest =i;
        }
       }
return second;
       
    }
};