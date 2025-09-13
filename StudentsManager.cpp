#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
#include <cctype>
#include <iomanip>

using namespace std;

class student
{
private:
    int id ;
    string name ;
    float gpa ;

public:
    student(int i, string n, float g) : id(i), name(n), gpa(g)
     {

     }

    int getid()
     { 
        return id ;
     }

    string getname() 
    {
         return name ;
    }

    float getgpa() 
    { 
        return gpa ;
    }

    void setname(string n)
     { 
        name = n ; 
     }

    void setgpa(float g) 
    {
         gpa = g ;
    }

    friend void print(student s) ;
};

void print(student s)
{
    cout<<"ID: "<<s.id<<", Name: "<<s.name<<", GPA: "<<s.gpa<<endl ;
}

class studentmanager
{
private:
    vector<student> students ;

public:
    void addstudent(int id, string name, float gpa)
    {
        for (int i = 0 ; i < students.size() ; i++)
        {
            if (students[i].getid() == id)
            {
                cout<<"Student with ID "<<id<<" already exists."<<endl ;
                return;
            }
        }

        student s(id, name, gpa) ;
        students.push_back(s) ;
        cout<<"Student added successfully."<<endl ;
    }

    void deletestudent(int id)
    {
        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getid() == id)
            {
                students.erase(students.begin() + i) ;
                cout<<"Student with ID "<<id<<" deleted successfully."<<endl ;
                return;
            }
        }

        cout<<"Student with ID "<<id<<" not found."<<endl ;
    }

    void updatestudent(int id, string name, float gpa)
    {
        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getid() == id)
            {
                students[i].setname(name) ;
                students[i].setgpa(gpa) ;
                cout<<"Student with ID "<<id<<" updated successfully."<<endl ;
                return;
            }
        }

        cout<<"Student with ID "<<id<<" not found."<<endl ;
    }

    void printallstudents()
    {
        for (int i = 0; i < students.size(); i++)
        {
            print(students[i]) ;
        }
    }

    void searchstudentbyid(int id)
    {
        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getid() == id)
            {
                print(students[i]) ;
                return;
            }
        }

        cout<<"Student with ID "<<id<<" not found."<<endl ;
    }
};

int main()
{
    studentmanager sm ;
    string command ;

    cout<<"Welcome to the Student Management System!"<<endl ;
    while (true)
    {
        cout<<"Enter a command (add, delete, update, print, search, exit): " ;
        cin>>command ;

        if (command == "add")
        {
            int id ;
            string name ;
            float gpa ;

            cout<<"Enter student ID: " ;
            cin>>id ;

            cout<<"Enter student name: " ;
            cin>>name ;

            cout<<"Enter student GPA: " ;
            cin>>gpa ;

            sm.addstudent(id, name, gpa) ;
        }

        else if (command == "delete")
        {
            int id ;

            cout<<"Enter student ID to delete: " ;
            cin>>id ;

            sm.deletestudent(id) ;
        }

        else if (command == "update")
        {
            int id ;
            string name ;
            float gpa ;

            cout<<"Enter student ID to update: " ;
            cin>>id ;

            cout<<"Enter new name: " ;
            cin>>name ;

            cout<<"Enter new GPA: " ;
            cin>>gpa ;

            sm.updatestudent(id, name, gpa) ;
        }

        else if (command == "print")
        {
            sm.printallstudents() ;
        }

        else if (command == "search")
        {
            int id ;

            cout<<"Enter student ID to search: " ;
            cin>>id ;

            sm.searchstudentbyid(id) ;
        }

        else if (command == "exit")
        {
            break ;
        }

        else
        {
            cout<<"Invalid command."<<endl ;
        }
    }

    return 0;
}