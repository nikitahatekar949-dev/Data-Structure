#include<iostream>
using namespace std;

int main()
{
 int marks[5];
 cout<<"Enter 5 student marks:";
 for(int i=0; i<5; i++)
 {
   cin>>marks[i];
 }
 cout<<"Student marks are:";
 for(int i=0; i<5; i++)
 {
 cout<<marks[i]<<" ";
 }
 return 0;
} 
  
