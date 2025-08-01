#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

// Base class
class Person {
public:
    string name;
    int age;

    virtual void input() {
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
    }

    virtual void display() const {
        cout << "Name : " << name << endl;
        cout << "Age  : " << age << endl;
    }

    virtual ~Person() {}
};

// Derived class
class Patient : public Person {
public:
    int id;
    string disease;

    void input() override {
        cout << "Enter Patient ID: ";
        cin >> id;
        Person::input();
        cin.ignore();
        cout << "Enter Disease: ";
        getline(cin, disease);
    }

    void display() const override {
        cout << "--------------------------\n";
        cout << "Patient ID : " << id << endl;
        Person::display();
        cout << "Disease    : " << disease << endl;
    }

    string toFileString() const {
        return to_string(id) + "," + name + "," + to_string(age) + "," + disease + "\n";
    }
};

class Hospital {
private:
    vector<Patient> patients;

public:
    void loadPatients() {
        ifstream inFile("patients.txt");
        string line;
        while (getline(inFile, line)) {
            Patient p;
            size_t pos1 = line.find(',');
            size_t pos2 = line.find(',', pos1 + 1);
            size_t pos3 = line.find(',', pos2 + 1);

            if (pos1 == string::npos || pos2 == string::npos || pos3 == string::npos)
                continue;

            p.id = stoi(line.substr(0, pos1));
            p.name = line.substr(pos1 + 1, pos2 - pos1 - 1);
            p.age = stoi(line.substr(pos2 + 1, pos3 - pos2 - 1));
            p.disease = line.substr(pos3 + 1);

            patients.push_back(p);
        }
        inFile.close();
    }

    void addPatient() {
        Patient p;
        cout << "\n--- Add New Patient ---\n";
        p.input();
        patients.push_back(p);

        ofstream outFile("patients.txt", ios::app);
        if (outFile.is_open()) {
            outFile << p.toFileString();
            outFile.close();
            cout << "Patient added and saved to file.\n";
        } else {
            cout << "Error: Could not open file.\n";
        }
    }

    void viewPatients() const {
        cout << "\n--- All Patient Records ---\n";
        if (patients.empty()) {
            cout << "No records found.\n";
        } else {
            for (const auto& p : patients) {
                p.display();
            }
        }
    }

    void searchPatient() const {
        int searchID;
        bool found = false;
        cout << "\nEnter Patient ID to Search: ";
        cin >> searchID;

        for (const auto& p : patients) {
            if (p.id == searchID) {
                cout << "\nPatient Found:\n";
                p.display();
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "No patient found with ID " << searchID << ".\n";
        }
    }

    void menu() {
        int choice;
        loadPatients(); 

        do {
            cout << "\n====== Hospital Management System ======\n";
            cout << "1. Add Patient\n";
            cout << "2. View All Patients\n";
            cout << "3. Search Patient\n";
            cout << "4. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1: addPatient(); break;
                case 2: viewPatients(); break;
                case 3: searchPatient(); break;
                case 4: cout << "Exiting the system. Goodbye!\n"; break;
                default: cout << "Invalid choice. Try again.\n";
            }
        } while (choice != 4);
    }
};

int main() {
    Hospital h;
    h.menu();
    return 0;
}
