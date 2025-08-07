#include <iostream>
#include <string>
using namespace std ;
#include <vector>
#include <cmath>

int main ()
{
 int n ;
 int i ;
 int j ;
 int percent ;
 double sum=0.0;
 double volume_fraction ;
 cout << "enter the number of drinks \n" ;
 cin >> n ;
 if (n>=1 & n<=100){
  vector <int> pi ;

 for (i=1 ; i<=n ; i++){
     cout << "please enter pi" << i << "\n"<<endl ;
     cin >> percent ;
     pi.push_back(percent);
     
      sum = sum + percent ;
      
    }
    
  volume_fraction = sum / n ;

  cout << "the result is : \n";
 cout << n << "\n";
 for (int percent : pi) cout << percent << " ";
  cout <<"\n";
 cout << "volume_fraction=" << volume_fraction <<endl ;


 }
else
{
    cout << "error";
}



    return 0;
}
