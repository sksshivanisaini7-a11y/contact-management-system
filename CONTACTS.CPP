#include<iostream.h>
#include<conio.h>
#include<fstream.h>
#include<stdio.h>
#include<string.h>
void main()
{
int choice;
char name[90],phone[10];
char sname[40];
do
{
cout<<"\ncontact management system"<<endl;
cout<<"Add contact"<<endl;
cout<<"view contact"<<endl;
cout<<"search contact"<<endl;
cout<<"exit"<<endl;
cout<<"Enter choice:";
cin>>choice;
switch(choice)
{
case 1:
{
ofstream fout("contact.txt",ios::app);
cout<<"enter name"<<endl;
cin>>name;
cout<<"enter phn no:"<<endl;
cin>>phone;
fout<<name<<" "<<phone<<endl;
fout.close();
cout<<"contact saved";
break;
}
case 2:
{
ifstream fin("contact.txt");
cout<<"\nname\tphone no\n"<<endl;
while(fin>>name>>phone)
{
cout<<name<<"\t"<<phone<<endl;
}
fin.close();
break;
}
case 3:
{
ifstream fin("contact.txt");
int found=0;
cout<<"enter name to search:"<<endl;
cin>>sname;
while(fin>>name>>phone)
{
if(strcmp(name,sname)==0)
{
cout<<"\nname:"<<name;
cout<<"\nphone:"<<phone;
found=1;
}
}
if(found==0)
cout<<"\ncontact not found";
fin.close();
break;
}
case 4:
cout<<"\ntanku";
break;
default:
cout<<"\ninvalid choice";
}
}
while(choice!=4);
getch();
}