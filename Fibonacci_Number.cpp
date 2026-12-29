#include <iostream>
using namespace std ;
class Solution {
public:
    int fib(int n) {
       if ( n == 0 || n == 1)  
       return n ; 
        
       
       else 
     return fib(n-1) +fib (n-2 ) ;
   
    }
    int main (){
    int n ;
        cin >> n ;
        for(int i = 0 ; i<= 30 ; i++) {
            cout << fib(i ) << " " ;
        }
            return 0 ;
 }
};