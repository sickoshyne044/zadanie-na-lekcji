#include <iostream>
#include <string>

using namespace std;

int main(){
    int n;
    cin>> n;

    string bin ="";
    while(n>0){
        int a = n%2;
        n=n/2;
        bin+= to_string(a);
    }
    cout<<bin<<endl;
    return 0;
}