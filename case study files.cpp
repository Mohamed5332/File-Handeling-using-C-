
#include <iostream>
#include<iomanip>
#include<sstream>
#include<string>
#include<fstream>
using namespace std;

void insert_record(string fileName) {
    int id;
    string name;
    double salary;
    ofstream output_filex;
    output_filex.open(fileName , ios::app);
    if (!output_filex) {
        cout << "This file will not be opened!!!" << endl;
        exit(EXIT_FAILURE);
    }
    else {
        cout << "Enter data in format id  name  salary" << endl;
        while (cin >> id >> name >> salary) {
            output_filex << setw(10) << id << setw(20) << name << setw(15) << salary << endl;
        }
        output_filex.close();
    }


}




int main()
{


    ofstream output_clients_file;
    ifstream input_clients_file("clients.txt");
   
    if (!input_clients_file.good())
    {
        output_clients_file.open("clients.txt", ios::app);
        cout << "Enter the values to create the file : " << endl;
        insert_record("clients.txt");
        output_clients_file.close();

    }


    int choice; 
    cout << "Enter the report you need : " << endl; 
    cout << "enter 1 to Show accounts with zero balance" << endl; 
    cout << "enter 2 to Show accounts with credit balance" << endl;
    cout << "enter 3 to Show accounts with debit balance" << endl;
    cout << "enter 4 for exit" << endl; // exit criteria
    int id;
    string name;
    double balance;

        
    while(cin >> choice && choice != 4) 
    {
     
        switch (choice) 
        {
        case 1 : 
            while (input_clients_file >> id >> name >> balance)
            {
                if (balance == 0)
                {
                    cout << id << "  " << name << "  " << balance << endl;
                }
                
            }
            input_clients_file.clear();
            input_clients_file.seekg(0);
            break; 
        case 2 : 
            while (input_clients_file >> id >> name >> balance)
            {
                if (balance > 0)
                {
                    cout << id << " " << name << " " << balance << endl;
                }
                
            }
            input_clients_file.clear();
            input_clients_file.seekg(0);
            break; 
        case 3:
            while (input_clients_file >> id >> name >> balance)
            {
                if (balance < 0)
                {
                    cout << id << " " << name << " " << balance << endl;
                }
                
            }
            input_clients_file.clear();
            input_clients_file.seekg(0);
            break;


        }
        
      

    }



}

