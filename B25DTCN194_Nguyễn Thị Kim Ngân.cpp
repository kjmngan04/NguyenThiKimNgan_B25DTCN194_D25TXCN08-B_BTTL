#include <iostream>
#include <vector>
#include <string>

using namespace std;

// ===== LOP CHA (DA HINH) =====
class Manager {
public:
    virtual void display() = 0;
    virtual void add() = 0;
    virtual void remove() = 0;
    virtual void update() = 0;
};

// ===== LOP LOP HOC =====
class ClassRoom : public Manager {
private:
    string classId;
    string className;
    string major;
    string type; // CNTT / Ngoai ngu

public:
    static vector<ClassRoom> classList;

    ClassRoom() {}

    // Hien thi
    void display() override {
        cout << "Ma lop: " << classId
             << " | Ten lop: " << className
             << " | Chuyen nganh: " << major
             << " | Phan loai: " << type << endl;
    }

    // Them moi
    void add() override {
        ClassRoom c;
        cout << "Nhap ma lop: ";
        getline(cin, c.classId);
        cout << "Nhap ten lop: ";
        getline(cin, c.className);
        cout << "Nhap chuyen nganh: ";
        getline(cin, c.major);
        cout << "Nhap phan loai (CNTT/Ngoai ngu): ";
        getline(cin, c.type);

        classList.push_back(c);
        cout << "Them lop thanh cong!\n";
    }

    // Xoa
    void remove() override {
        string id;
        cout << "Nhap ma lop can xoa: ";
        getline(cin, id);

        for (int i = 0; i < classList.size(); i++) {
            if (classList[i].classId == id) {
                classList.erase(classList.begin() + i);
                cout << "Xoa lop thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }

    // Cap nhat
    void update() override {
        string id;
        cout << "Nhap ma lop can cap nhat: ";
        getline(cin, id);

        for (auto &c : classList) {
            if (c.classId == id) {
                cout << "Nhap ten lop moi: ";
                getline(cin, c.className);
                cout << "Nhap chuyen nganh moi: ";
                getline(cin, c.major);
                cout << "Nhap phan loai moi: ";
                getline(cin, c.type);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }
};

vector<ClassRoom> ClassRoom::classList;

// ===== LOP SINH VIEN =====
class Student : public Manager {
private:
    string studentId;
    string isNew;
    string birthDate;
    string email;
    string phone;

public:
    static vector<Student> studentList;

    Student() {}

    // Hien thi
    void display() override {
        cout << "Ma SV: " << studentId
             << " | Tan SV: " << isNew
             << " | Ngay sinh: " << birthDate
             << " | Email: " << email
             << " | SDT: " << phone << endl;
    }

    // Them moi
    void add() override {
        Student s;
        cout << "Nhap ma SV: ";
        getline(cin, s.studentId);
        cout << "Tan sinh vien (Yes/No): ";
        getline(cin, s.isNew);
        cout << "Ngay sinh: ";
        getline(cin, s.birthDate);
        cout << "Email: ";
        getline(cin, s.email);
        cout << "So dien thoai: ";
        getline(cin, s.phone);

        studentList.push_back(s);
        cout << "Them sinh vien thanh cong!\n";
    }

    // Xoa
    void remove() override {
        string id;
        cout << "Nhap ma SV can xoa: ";
        getline(cin, id);

        for (int i = 0; i < studentList.size(); i++) {
            if (studentList[i].studentId == id) {
                studentList.erase(studentList.begin() + i);
                cout << "Xoa sinh vien thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }

    // Cap nhat
    void update() override {
        string id;
        cout << "Nhap ma SV can cap nhat: ";
        getline(cin, id);

        for (auto &s : studentList) {
            if (s.studentId == id) {
                cout << "Nhap email moi: ";
                getline(cin, s.email);
                cout << "Nhap so dien thoai moi: ";
                getline(cin, s.phone);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }
};

vector<Student> Student::studentList;

// ===== MENU LOP HOC =====
void classMenu() {
    ClassRoom c;
    int choice;
    do {
        cout << "\n--- QUAN LY LOP HOC ---\n";
        cout << "1. Hien thi\n";
        cout << "2. Them moi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            for (auto &x : ClassRoom::classList) x.display();
            break;
        case 2:
            c.add();
            break;
        case 3:
            c.remove();
            break;
        case 4:
            c.update();
            break;
        }
    } while (choice != 0);
}

// ===== MENU SINH VIEN =====
void studentMenu() {
    Student s;
    int choice;
    do {
        cout << "\n--- QUAN LY SINH VIEN ---\n";
        cout << "1. Hien thi\n";
        cout << "2. Them moi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            for (auto &x : Student::studentList) x.display();
            break;
        case 2:
            s.add();
            break;
        case 3:
            s.remove();
            break;
        case 4:
            s.update();
            break;
        }
    } while (choice != 0);
}

// ===== HAM MAIN =====
int main() {
    int choice;
    do {
        cout << "\n===== HE THONG QUAN LY RIKKEI EDU =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            classMenu();
            break;
        case 2:
            studentMenu();
            break;
        }
    } while (choice != 0);

    return 0;
}
