class Solution {
public:
    bool isPalindrome(int x) {

           int copy = x;

       long long  reversenumber = 0;

    
       while(x > 0) {
        int lastdight =  x % 10;

        reversenumber = (reversenumber * 10) + lastdight;

        x = x/10;
       } 

       // if Condation True 
       if(reversenumber == copy) return true;
       else return false;
    }
};