class Solution {
public:
    bool judgeCircle(string moves) {
        int sum = 0;
        int count =0;
        for(int i=0;i<moves.size();i++){
            if(moves[i]=='L'){
                sum = sum + 1;
            }
                else if(moves[i]=='R'){
                    sum = sum -1;
                }

                else if(moves[i]=='U'){
                    count = count -1;
                }
                else if(moves[i]=='D'){
                    count = count +1;
                }
            
        }
        if(sum==0&&count==0){
            return true;
        }
            else{
            return false;
            }
    }
};