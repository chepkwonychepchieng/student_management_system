#include <iostream>
#include <string>
using namespace std;
string arr1[20], arr2[20], arr3[20], arr4[20], arr5[20];
int total=0;
void enter()
{
    int choice;
    cout << "How many student do you want to enter: ";
    cin  >> choice;
    if (choice<=0)
    {
        cout <<"Enter a positive number.\n ";
        return;

    }
    if (total+choice > 20)
    {
        cout << "Cannot exceed \n"<<20;
        return;
    }

    total = total + choice;
    if (total==0)
    {
    for(int i=0; i <choice; i++)
    {
        cout << "\nEnter data of student: "<< i+1<<endl << endl;
        cout << " Enter name: ";
        cin >> arr1[i];
        cout << " Enter the roll Number: ";
        cin >> arr2[i];
        cout << " Enter the course pursue: ";
        cin >> arr3[i];
        cout << " Enter The Class: ";
        cin >> arr4[i];
        cout << " Enter  The Contact: ";
        cin >> arr5[i];
    }

    }
    else
    {
         for(int i=total; i <total+choice; i++)
    {
        cout << "\nEnter data of student: "<< i+1<<endl << endl;
        cout << " Enter name: ";
        cin >> arr1[i];
        cout << " Enter the roll Number: ";
        cin >> arr2[i];
        cout << " Enter the course pursue: ";
        cin >> arr3[i];
        cout << " Enter The Class: ";
        cin >> arr4[i];
        cout << " Enter  The Contact: ";
        cin >> arr5[i];
    }
    total=total+choice;
    }
    
}
void show()
{
    for (int i = 0; i < total; i++)
    {
        cout << "Data of student: \n\n"<< i+1 ;
        cout << "Name: "<<arr1[i] <<"\n";
        cout << "Roll Number: "<< arr2[i] <<"\n";
        cout << "Course pursue: "<< arr3[i] <<"\n";
        cout << "Class "<< arr4[i] <<"\n";
        cout << "Contact: "<< arr5[i] <<"\n";
    }

}
void search()
{
    string rollno;
    cout <<"Enter roll number of student which you to search: ";
    cin >> rollno;
    for (int i = 0; i < total; i++)
    {
        if (rollno==arr2[i])
        {
        cout << "Data of student: \n\n"<< i+1 ;
        cout << "Name: "<<arr1[i] <<"\n";
        cout << "Roll Number: "<< arr2[i] <<"\n";
        cout << "Course pursue: "<< arr3[i] <<"\n";
        cout << "Class "<< arr4[i] <<"\n";
        cout << "Contact: "<< arr5[i] <<"\n";
        }   
    }
}
void update()
{
    string rollno;
    cout <<"Enter roll number of student which you to search: ";
    cin >> rollno;
    for (int i = 0; i < total; i++)
    {
        if (rollno==arr2[i])
        {
            cout << "Previous data"<<endl<<endl;
        cout << "Data of student: \n\n"<< i+1 ;
        cout << "Name: "<<arr1[i] <<"\n";
        cout << "Roll Number: "<< arr2[i] <<"\n";
        cout << "Course pursue: "<< arr3[i] <<"\n";
        cout << "Class "<< arr4[i] <<"\n";
        cout << "Contact: "<< arr5[i] <<"\n";
        cout << "\n Enter new data \n";
        cout << "\n Enter the name: ";
        cin  >>arr1[i];
        cout << "Enter rollno: ";
        cin  >>arr2[i];
        cout << "Enter the course: ";
        cin >> arr3[i];
        cout << "Enter the class: ";
        cin >> arr4[i];
        cout << "Enter contacts: ";
        cin >> arr5[i];
    
        }   
    }
}
void delete_record()
{
    int a;
    cout <<" Press 1 to Delete full record \n";
    cout << "Press 2 to delete specific data \n";
    cin >> a;
    if (a==1)
    {
        total=0;
        cout <<"All Record are Delete:";

    }
    else(a==2);
    {
       string rollno;
       cout <<"Enter the rollno which you want to delete: \n";
       cin >> rollno;
       for (int i = 0; i < total; i++)
       {
        if (rollno==arr1[i])
        {
            for( int j=i; j<total;j++)
            {
                arr1[j]=arr1[j+1];
                arr2[j]=arr2[j+1];
                arr3[j]=arr3[j+1];
                arr4[j]=arr4[j+1];
                arr5[j]=arr5[j+5];

            }
            total--;
            cout <<"Your requested record is deleted..!"<<endl;
        }
        
       }
       
    }
     
}
void exit()
{

}
main()
{
    int value;
    while(true)
    {
    cout << "Press 1 to Enter Data \n";
    cout << "Press 2 to show data \n";
    cout << "Press 3 to search data \n";
    cout << "Press 4 to update data \n";
    cout << "Press 5 to delete data \n";
    cout << "Press 6 to exit \n";
    cin >> value;
    switch (value)
    {
    case 1:
        enter();
        break;
    case 2:
        show();
        break;
    case 3:
        search();
        break;
    case 4:
        update();
        break;
    case 5:
        delete_record();
        break;
    case 6:
        exit();
        break;
    default:
        cout<< "Invalid input \n";
        break;
    }
    }
    return 0;
}