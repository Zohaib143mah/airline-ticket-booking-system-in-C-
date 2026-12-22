#include <iostream>
#include <fstream>
#include <string>
// #include <limits>

using namespace std;

class airline {
    private:
    string name;
    int age;
    string passport;
    int seatNo;

    public:
        void bookTicket(){

            cout << "Enter the passenger Name:" << endl;
            cin >> name;

            cout << "Enter the age of Passenger :" << endl;
            cin >> age;

            cout << "Enter the passport Number :" << endl;
            cin >> passport;

            cout << "Enter the seat No:" << endl;
            cin >> seatNo;

            ofstream file("airline.txt", ios::app);
            if(file){
                file << name << endl;
                file << age << endl;
                file << passport << endl;
                file << seatNo << endl;
                file.close();
                cout << "Ticket booked successfully!" << endl;
            } 
            else {
                cout << "Error: unable to open airline.txt for writing." << endl;
            }
        }

        //show the ticket

void showTicket(){
    ifstream file ("airline.txt");
    if(!file){
        cout << "No record are founded!" << endl;
        return;
    }

    string name,passport, seatNo;
    int age;
    int count = 1;
    while(file >> name >> age >> passport >> seatNo){
    cout << "=================PASSENEGER RECORD=================" << endl;
        cout << "Ticket No:" << count++ << endl;
        cout << "Passenger Name is :" << name << endl;
        cout << "Passenger age is:" << age << endl;
        cout << "Passport No is:" << passport << endl;
        cout << "Seat no is:" << seatNo << endl;
    }
    file.close();
    }

    //search the passenger

    void searchpassenger(){
        ifstream file ("airline.txt");
        if(!file){
            cout << "No records are found!" << endl;
            return;
        }
        string searchName, name, passport, seatNo;
        int age;
        bool found = false;

        cout << "Enter the passenger name:" << endl;
        cin >> searchName;
    
        while(file >> name >> age >> passport >> seatNo){
            if (name == searchName){
                cout << "Found the passenger!" << endl;
                cout << "Name is:" << name << endl;
                cout << "Age is:" << age << endl;
                cout << "Passport_No is:"<< passport << endl;
                cout << "Seat_No is:" << seatNo << endl;
                found = true;
            }
        }
        if(!found){
        cout << "Passenger is not found!" << endl;
    }
    file.close();
    }
};

int main(){
    airline air;
    int choice;
    char ch;

    do{
        cout << "============WELCOME TO QATAR AIR WAY================" << endl;

        cout << "1. Book Ticket" << endl;
        cout << "2. show passenger record" << endl;
        cout << "3. search the passenger" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter the choice" << endl;
        cin >> choice;
        
        switch (choice)
        {
        case 1:
        do{
            air.bookTicket();
            cout<<"Do you want to add another ticket (y/n)"<<endl;
            cin >> ch;
        }while (ch == 'y' || ch == 'Y');
            break;

        case 2:

            air.showTicket();
            break;
        case 3:
            air.searchpassenger();
            break;

        case 4:
            cout << "Thanks for using service!" << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
            break;
        }

    } while (choice != 4);
    return 0;
}

