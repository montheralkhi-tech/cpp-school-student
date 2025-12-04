#include<iostream>
using namespace std;

class school
{
private:
int id;
string name;
string location;
int teacher; 

public: 
void setvalue (int a,string b, string c, int d)
{
id = a;
name = b;
location = c;
teacher = d;
}
void getprint()
{
cout << " id = " << id << endl;
cout << " name is = " << name << endl;
cout << "location is = " << location << endl;
cout << "teacher is = " << teacher << endl;
}
};
class student : public school
{
private:
int id;
string name;
int level;

public:
void setdata(int a,string b,int c)
{
id = a;
name = b;
level = c;
}
void getdisplay()
{
cout << "id is = " << id << endl;
cout << "name is = " << name << endl;
cout << "level is = " << level << endl;
}
};
int main()
{
student s1;
s1.setvalue(253455 ,"al'amal","suq alskh", 17);
s1.getprint();
s1.setdata(46554,"ayat",2);
s1.getdisplay();
}
