#include<iostream>
#include<vector>
#include<algorithm>
#include "man.h"
using namespace std;

string intarate(vector<string>&arrs , vector<string>&result);
int calculator(int num1, int num2,char choice);

int main(){
    vector<string> arrs={"Yusuf","Kaita","Ismail"};
    vector<string>result;
    char choice;
    cout<<"enter your choice +,-,*,/"<<endl;
    cin>>choice;
    int num1;
    cout<<"enter your num1 value"<<endl;
    int num2;
    cin>>num1;
    cout<<"enter your num2 value"<<endl;
    cin>>num2;
    cout<<calculator(num1,num2,choice)<<endl;
    copy_if(arrs.begin(),arrs.end(),back_inserter(result),[](string &x){
        if(x=="Yusuf"){
            return true;
        }else{
            cout<<"Not found"<<endl;
            return false;
            
        }
    });

    intarate(arrs,result);
   

    // string name ="yusuf";
    // string &remake=name;
    // remake="kaita";
    // cout<<"Hello suleiman yusuf kaita"<<endl;
    // cout<<ms()<<endl;
    // cout<<remake<<endl;
    // cout<<name<<endl;
    return 0;
};

string intarate(vector<string>&arrs , vector<string>&result){
 for(string ms:result){
        cout<<ms<<endl;
    };
    return "Done";
}

int calculator(int num1, int num2,char choice){

    switch(choice){
        case '+':
        return num1+num2;
        case '-':
        return num1-num2;   
        case '/':
        return num1/num2;
        case '*':
        return num1*num2;
        // default :"use one of the following operators + ,- ,/ ,*";
    }
    return -1;
}
