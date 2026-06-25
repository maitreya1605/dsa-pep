
#include <iostream>
using namespace std;
int main() {
   int n;
   cin>>n;
   int x=n;
   cout<<x<<" ";
   while(x!=1){
       if(x%2==0){
           x=x/2;
           cout<<x<<" ";
           
           
       }
       else{
           x=(x*3)+1;
           cout<<x<<" ";
           
           
       }
       
   }

    return 0;
}
