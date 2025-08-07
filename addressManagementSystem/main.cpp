#include<iostream>
using namespace std;
#include<string>
#include <limits>
#include <cstdlib>
const int MAX=1000;
struct Person  
{
    int age;
    string name;
    string sex;
    string address;
    string phone_number;

};
struct Addressbook
{
     struct Person persons[MAX];
    int size;

};
void showmenu() {
    cout << "**************************" << endl;
    cout << "***** 1、添加联系人 *****" << endl;
    cout << "***** 2、显示联系人 *****" << endl;
    cout << "***** 3、删除联系人 *****" << endl;
    cout << "***** 4、查找联系人 *****" << endl;
    cout << "***** 5、修改联系人 *****" << endl;
    cout << "***** 6、清空联系人 *****" << endl;
    cout << "***** 0、退出通讯录 *****" << endl;
    cout << "**************************" << endl;
}
void addPerson(Addressbook*abs)
{
    if(abs->size==MAX)
    {
        cout<<"Addressbook is full,sorry"<<endl;
        return;
    }
    else
    {
        cout<<"yor are adding the "<<(abs->size+1)<<"-th element,there has been"<< abs->size <<"elements\n";
       cout << "\tEnter name:\n";
getline(cin, abs->persons[abs->size].name);

while (true)
{
    cout << "\tEnter sex (man or woman):\n";
    string sex;
    cin >> sex;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');   // 关键
    if (sex == "man" || sex == "woman")
    {
        abs->persons[abs->size].sex = sex;
        break;
    }
    else
    {
        cout << "please enter correct sex\n";
    }
}

cout << "\tEnter address:\n";
getline(cin, abs->persons[abs->size].address);

cout << "\tEnter phone_number:\n";
getline(cin, abs->persons[abs->size].phone_number);

cout << "\tEnter your age:\n";
cin >> abs->persons[abs->size].age;
cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout<<"\tsucessfully add person in your addressbook!\n";
        abs->size++;


    }
}
void display(Addressbook*abs)
{
    int select=0;
    if(abs->size==0)
    {
        cout<<"this is a empty adressbook\n";
        

    }
    else{

    cout<<"1 means you want to see all person's information"<<endl;
    cout<<"2 means you want to konw specific person"<<endl;
    cout<<"0 means you back to start menu"<<endl;
    cin>>select;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    switch(select)
{
    case 1:
     cout<<"all person's information is here:\n";
    for(int  i=0;i<(abs->size);i++)
    {   cout<<"this is "<<i+1<<"-th person 's information\n";
       cout<<"name:"<<abs->persons[i].name<<endl;
       cout<<"sex:"<<abs->persons[i].sex<<endl;
       cout<<"age:"<< abs->persons[i].age<<endl;
       cout<<"address:"<<abs->persons[i].address<<endl;
       cout<<"phoneNumber:"<<abs->persons[i].phone_number<<endl;


    }
    break;
    case 2:
        int i;
        cout<<"Enter the number  of person that you wnat to seek"<<endl;
        cin>>i;
         cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        if(i<=abs->size)
        {
            cout<<i<<"-th person's information "<<endl;
            cout<<"name:"<<abs->persons[i-1].name<<endl;
       cout<<"sex:"<<abs->persons[i-1].sex<<endl;
       cout<<"age:"<< abs->persons[i-1].age<<endl;
       cout<<"address:"<<abs->persons[i-1].address<<endl;
       cout<<"phoneNumber:"<<abs->persons[i-1].phone_number<<endl;
        }
        else
        {
            cout<<"the number you looking for does not exist"<<endl;

        }
    break;
    case 0:
    break;
    default:
    break;
}
    }
}
int isExist(Addressbook*abs,string &name)
{
for(int i=0;i<abs->size;i++)
{
    if(abs->persons[i].name==name)
    return i;
}
return -1;

}
void delet (Addressbook*abs)
{   string name;
    cout<<"please enter the name of person you want to delet"<<endl;
    cout<<"Here are the names in addressbbooks"<<endl;
    int i=0;
    while( i!=(abs->size))
    {
        cout<<abs->persons  [i].name<<endl;
        i++;
    }
    cin >> name;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    if(isExist(abs,name)!=-1)
    {
        for(int j=isExist(abs,name);j<(abs->size-1);j++)
        {
            abs->persons[j]=abs->persons[j+1];
        }
        abs->size--;
        cout<<"successful delect person  nameed"<<name<<endl;


    }

}
void findperson(Addressbook *abs)
{
    cout<<"Please  enter the name of person you want to seek"<<endl;
    string name;
    cin>>name;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    if (isExist(abs,name)!=-1)
    { int i=isExist(abs,name);
        
        
        cout<<i<<"person's information "<<endl;
        cout<<"name:"<<abs->persons[i].name<<endl;
       cout<<"sex:"<<abs->persons[i].sex<<endl;
       cout<<"age:"<< abs->persons[i].age<<endl;
       cout<<"address:"<<abs->persons[i].address<<endl;
       cout<<"phoneNumber:"<<abs->persons[i].phone_number<<endl;
        
    }
    else
    {cout<<"sorry,no person named"<<name<<"in the addressbook"<<endl;}
    
}
void fuck()
{
    cout<<"Fuck you"<<endl;
}
void modifyPerson(Addressbook*abs)
{
    if(abs->size==0)
    {
        cout<<"Addressbook is empty,sorry,you have on person to modify"<<endl;
        return;
    }
    else
    {
       cout<<"Please  enter the name of person you want to change"<<endl;
       string name;
       cin>>name;
       cin.ignore(numeric_limits<streamsize>::max(), '\n');   // 关键
       int index=isExist(abs,name);
       if(index!=-1)
       {
        cout<<"New name"<<endl;
        getline(cin, abs->persons[index].name);
        

while (true)
{
    cout << "\tEnter sex (man or woman):\n";
    string sex;
    cin >> sex;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');   // 关键
    if (sex == "man" || sex == "woman")
    {
        abs->persons[index].sex = sex;
        break;
    }
    else
    {
        cout << "please enter correct sex\n";
    }
}

cout << "\tEnter address:\n";
getline(cin, abs->persons[index].address);

cout << "\tEnter phone_number:\n";
getline(cin, abs->persons[index].phone_number);

cout << "\tEnter your age:\n";
cin >> abs->persons[index].age;
cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout<<"\tsucessfully modify person in your addressbook!\n";
      
       }

    }
}
void cleanaddressbook(Addressbook *abs)
{
    abs->size=0;
    
    cout<<"you have cleaned the addressbook"<<endl;

}
int main()
{
    Addressbook abs;
    abs.size=0;
   while(1)
   {
     showmenu();
    int select=0;
    cout<<"please enter your selection\n";
    cin>>select;
     cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 
    switch(select)
    {
        case 1://1、添加联系人
        addPerson(&abs);
        break;
        case 2://2、显示联系人
        display(&abs);
        break;
        case 3://3、删除联系人
        delet(&abs);
        break;
        case 4://4、查找联系人
      findperson(&abs);
        break;
        case 5://5、修改联系人
        modifyPerson(&abs);
        break;
        case 6://6、清空联系人
          cleanaddressbook(&abs);
        break;
        case 0://0、退出通讯录 
        cout<<"Thank you for your  using ,enter any key to quit,please\n";
        cin.get();
        return  0;
        break;
        default:
        break;
    }
    cin.get();
     system("clear");
   }


    
    cin.get();
    return 0;
}