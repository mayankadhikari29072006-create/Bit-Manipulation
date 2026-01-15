#include <iostream>
using namespace std;

bool isPowerof2(int num){
    if(!(num &(num-1))){
        return true;
    }else{
        return false;
    }
}

int main(){
    cout<<isPowerof2(4)<<endl;
    cout<<isPowerof2(16)<<endl;
    cout<<isPowerof2(7)<<endl;
    cout<<isPowerof2(13)<<endl;
    return 0;
}