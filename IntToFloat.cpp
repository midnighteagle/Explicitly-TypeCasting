#include<iostream>
using namespace std;
int main(){
    // int to Float
    int a = 20;
    float b = float(a);
    cout<<b<<endl;
    int c = 2;
    float d = a/(float(c));
    cout<<d<<endl;
    return 0;

    // Bonus:
    //1. int / int = int
    //2. int / float = float
    //3. float / int = float
}