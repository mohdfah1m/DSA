class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10){
            return false;
        }
        int i=0;
        int turn=10;
        while(n>0){
            if(n-turn < 0) break;
            n=n-turn;
            turn--;
            i++;
        }
        if(i%2==0) return false;
        else return true;
    }
};