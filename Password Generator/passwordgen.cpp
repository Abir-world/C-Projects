#include<iostream>
#include<ctime>
#include<cstdlib>
#include<string>
using namespace std;

string passwordGenerator(int size, int num=0, int symb=0){
    string resultPassword ="";
    string numbers="1234567890";
    string alphabets=
    "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    string symbol ="!^&*%$#@?>}{";
    srand(time(0));

    while(size){
        resultPassword += alphabets[rand() % alphabets.size()];
        size--;

        if(num && size){
            resultPassword += numbers[rand() % 10];
            size--;
            num--;
        }
        if(symb && size){
            resultPassword += symbol[rand() % symbol.size()];
            size--;
            symb--;
        }
    }
    return resultPassword;
}

int main (){
    cout<<passwordGenerator(16, 3, 2);
    cout<<endl;
    return 0;
}
