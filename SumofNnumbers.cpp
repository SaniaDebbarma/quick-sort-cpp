#include <iostream>
using namespace std;

int main (){
    int n ;
    int count = 1;
    int sum = 0;
    cout << "enter a number" <<endl;
    cin>> n ;

    while ( count <= n){
        sum= sum+count;
        count+= 1;

    }
    cout << sum;

 return 0;


}
