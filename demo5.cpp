#include <iostream>
#include <vector>
#include <string>

using namespace std;


class Employee {
private:
    int id;
    string name;
    float salary;

public:
    
    Employee() {
        id = 0;
        name = "";
        salary = 0;
    }

    
    void input(int newId) {
        id = newId;
        cin.ignore();
        cout << "Nhap ten nhan vien: ";
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    
    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }

    
    int getId() {
        return id;
    }

    
    void setSalary(float newSalary) {
        salary = newSalary;
    }
};


class EmployeeManager {
private:
    vector<Employee> employees;
    int nextId;

public:
    // Kh?i t?o
    EmployeeManager() {
        nextId = 3001;
    }

   
    void addEmployee() {
        Employee e;
        e.input(nextId);
        employees.push_back(e);
        nextId++;
        cout << "Da them nhan vien!\n";
    }

    
    void showAll() {
        if (employees.size() == 0) {
            cout << "Danh sach rong!\n";
            return;
        }

        for (int i = 0; i < employees.size(); i++) {
            employees[i].printInfo();
        }
    }

    
    void updateSalaryById() {
        int id;
        cout << "Nhap ma nhan vien: ";
        cin >> id;

        for (int i = 0; i < employees.size(); i++) {
            if (employees[i].getId() == id) {
                float salary;
                cout << "Nhap luong moi: ";
                cin >> salary;
                employees[i].setSalary(salary);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }

        cout << "Khong tim thay nhan vien!\n";
    }

    
    void deleteById() {
        int id;
        cout << "Nhap ma nhan vien can xoa: ";
        cin >> id;

        for (int i = 0; i < employees.size(); i++) {
            if (employees[i].getId() == id) {
                employees.erase(employees.begin() + i);
                cout << "Da xoa nhan vien!\n";
                return;
            }
        }

        cout << "Khong tim thay nhan vien!\n";
    }

  
    void menu() {
        int choice;

        do {
            cout << "\n----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Chon: ";
            cin >> choice;

            if (choice == 1) {
                addEmployee();
            } else if (choice == 2) {
                showAll();
            } else if (choice == 3) {
                updateSalaryById();
            } else if (choice == 4) {
                deleteById();
            } else if (choice == 5) {
                cout << "Thoat chuong trinh!\n";
            } else {
                cout << "Lua chon sai!\n";
            }

        } while (choice != 5);
    }
};


int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}

