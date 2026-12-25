#include<iostream>
using namespace std;
int main(){
bool run=1;
do
{
cout<<"\n============================================\n";
cout<<"         WELCOME TO THE CALCULATOR\n";
cout<<"============================================\n";
//TWO INPUT FROM USER
int first_input,second_input;
cout<<"ENTRE YOUR FIRST NUMBER : ";
cin>>first_input;
cout<<endl<<"ENTRE YOUR SECOND NUMBER : ";
cin>>second_input;
//menu
int menu;
cout<<"\n============================================\n";
cout<<"                    MENU\n";
cout<<"============================================\n";
cout<<" 1.ADDITION"<<endl;
cout<<" 2.SUBRACTION"<<endl;
cout<<" 3.MULTIPLICATION"<<endl;
cout<<" 4.DIVISION"<<endl;
cout<<" 5.EXIT"<<endl;
cout<<"ENTRE YOUR OPTION FROM <1-5> : ";
cin>>menu;
cout<<endl;
switch (menu)
{
case 1:
    cout<<"YOUR ADDITION :"<<first_input+second_input;
    break;
case 2:
    cout<<"YOUR SUBRACTION :"<<first_input-second_input;
    break;
case 3:
    cout<<"YOUR MULTIPLICATION :"<<first_input*second_input;
    break;
case 4:
    if (second_input!=0){
    cout<<"YOUR DIVISION :"<<static_cast <double>(first_input)/second_input;
    break;
    }
    else {
        cout<<"YOUR SECOND INPUT IS ZERO SHOW TRY AGAING FROM STARTING";
        continue;
    }
case 5:
    run=0;
    break;

default:
    cout<<"INVALID INPUT ";
    break;
}
} while (run);


    return 0;
}
