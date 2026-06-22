#include<iostream>
#include<string.h>
using namespace std;
int main(){
    int i=0,count=0;
    char str[100];
    cout<<"Enter a string: ";
    fgets(str,sizeof(str),stdin);
    while(str[i]!='\0'){
        if(str[i]>='0' && str[i]<='9'){
            count ++;
        }
    }
    cout<<"Number of digits in the string: "<<count;
    return 0;

}