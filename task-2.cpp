 #include <iostream>
#include <string>
using namespace std ;
#include <vector>
#include <cmath>

int main ()
{
    int g,s ,i;    // i rest numbers of 2 
                   // g is a sum value of 256
                   // s is a sum value of 32
 
 int the_greatest_number  ;                
 int k2, k3 ,k5 ,k6 ;
cout << "please enter k2:\n";
  cin >> k2 ;
cout << "please enter k3:\n";
  cin >> k3;
cout << "please enter k5:\n";
  cin >> k5;
cout << "please enter k6:\n";
  cin >> k6;
  if ( k2<=k5 & k2<=k6 ){
     g=k2*256;
  }
 else if ( k5<=k2 & k5<=k6 ){
     g=k5*256;
  }
else if ( k6<=k2 & k6<=k5 ){
     g=k6*256;
  }

i = k2 - (g/256);    //rest numbers of 2
  
if ( i<k3 ){
     s = i* 32;
  }
 else if ( k3<i ){
     s = k3 * 32;
  }
cout << "\n" ;
   the_greatest_number= g+s;
   cout << "the_greatest_number= " << the_greatest_number ;

    return 0;
}
