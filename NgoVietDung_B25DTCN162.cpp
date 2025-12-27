#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Manager {
public:
    virtual void show() = 0;
    virtual void add() = 0;
    virtual void remove() = 0;
    virtual void update() = 0;
    virtual ~Manager() {}
};

class ClassRoom {
private:
    string id;
    string name;
    string major;
    string type;
public:
    void input() {
        cout << "Ma lop: ";
        cin >> id;
        cin.ignore(1000, '\n');

        cout << "Ten lop: ";
        getline(cin, name);

        cout << "Chuyen nganh: ";
        getline(cin, major);

        cout << "Loai lop: ";
        getline(cin, type);
    }

    void output() const {
        cout << id << " | " << name << " | " << major << " | " << type << endl;
    }

    string getId() const {
        return id;
    }

    void updateInfo() {
        cout << "Ten lop moi: ";
        getline(cin, name);

        cout << "Chuyen nganh moi: ";
        getline(cin, major);

        cout << "Loai lop moi: ";
        getline(cin, type);
    }
};

class Student {
private:
    string id;
    string name;
    string birth;
    string email;
    string phone;
public:
    void input() {
        cout << "Ma sinh vien: ";
        cin >> id;
        cin.ignore(1000, '\n');

        cout << "Ten sinh vien: ";
        getline(cin, name);

        cout << "Ngay sinh: ";
        getline(cin, birth);

        cout << "Email: ";
        getline(cin, email);

        cout << "So dien thoai: ";
        getline(cin, phone);
    }

    void output() const {
        cout << id << " | " << name << " | " << birth
             << " | " << email << " | " << phone << endl;
    }

    string getId() const {
        return id;
    }

    void updateInfo() {
        cout << "Ten moi: ";
        getline(cin, name);

        cout << "Ngay sinh moi: ";
        getline(cin, birth);

        cout << "Email moi: ";
        getline(cin, email);

        cout << "So dien thoai moi: ";
        getline(cin, phone);
    }
};

class ClassManager : public Manager {
private:
    vector<ClassRoom> classes;
public:
    void show() {
        for (size_t i = 0; i < classes.size(); i++)
            classes[i].output();
    }

    void add() {
        ClassRoom c;
        c.input();
        classes.push_back(c);
    }

    void remove() {
        string id;
        cout << "Nhap ma lop can xoa: ";
        cin >> id;
        cin.ignore(1000, '\n');

        for (size_t i = 0; i < classes.size(); i++) {
            if (classes[i].getId() == id) {
                classes.erase(classes.begin() + i);
                break;
            }
        }
    }

    void update() {
        string id;
        cout << "Nhap ma lop can cap nhat: ";
        cin >> id;
        cin.ignore(1000, '\n');

        for (size_t i = 0; i < classes.size(); i++) {
            if (classes[i].getId() == id) {
                classes[i].updateInfo();
                break;
            }
        }
    }
};

class StudentManager : public Manager {
private:
    vector<Student> students;
public:
    void show() {
        for (size_t i = 0; i < students.size(); i++)
            students[i].output();
    }

    void add() {
        Student s;
        s.input();
        students.push_back(s);
    }

    void remove() {
        string id;
        cout << "Nhap ma sinh vien can xoa: ";
        cin >> id;
        cin.ignore(1000, '\n');

        for (size_t i = 0; i < students.size(); i++) {
            if (students[i].getId() == id) {
                students.erase(students.begin() + i);
                break;
            }
        }
    }

    void update() {
        string id;
        cout << "Nhap ma sinh vien can cap nhat: ";
        cin >> id;
        cin.ignore(1000, '\n');

        for (size_t i = 0; i < students.size(); i++) {
            if (students[i].getId() == id) {
                students[i].updateInfo();
                break;
            }
        }
    }
};

void subMenu(Manager* manager) {
    int choice;
    do {
        cout << "\n1. Hien thi\n2. Them moi\n3. Xoa\n4. Cap nhat\n0. Quay lai\n";
        cout << "Chon: ";
        cin >> choice;
        cin.ignore(1000, '\n');

        if (choice == 1) manager->show();
        else if (choice == 2) manager->add();
        else if (choice == 3) manager->remove();
        else if (choice == 4) manager->update();

    } while (choice != 0);
}

int main() {
    ClassManager classManager;
    StudentManager studentManager;
    int choice;

    do {
        cout << "\n1. Quan ly lop hoc\n2. Quan ly sinh vien\n0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;
        cin.ignore(1000, '\n');

        if (choice == 1) subMenu(&classManager);
        else if (choice == 2) subMenu(&studentManager);

    } while (choice != 0);

    return 0;
}

