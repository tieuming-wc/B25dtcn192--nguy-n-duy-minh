#include <iostream>
#include <vector>
#include <string>
using namespace std;

/* ===== LOP CHA TRUU TUONG ===== */
class Manager {
public:
    virtual void show() = 0;
    virtual void insert() = 0;
    virtual void erase() = 0;
    virtual void edit() = 0;
    virtual ~Manager() {}
};

/* ===== LOP HOC ===== */
class LopHoc : public Manager {
private:
    vector<string> ma, ten, nganh, loai;

public:
    void show() {
        cout << "\n--- DANH SACH LOP HOC ---\n";
        if (ma.empty()) {
            cout << "Chua co lop nao!\n";
            return;
        }
        for (int i = 0; i < ma.size(); i++) {
            cout << ma[i] << " | " << ten[i]
                 << " | " << nganh[i]
                 << " | " << loai[i] << endl;
        }
    }

    void insert() {
        string s;
        cout << "Ma lop: "; getline(cin, s); ma.push_back(s);
        cout << "Ten lop: "; getline(cin, s); ten.push_back(s);
        cout << "Chuyen nganh: "; getline(cin, s); nganh.push_back(s);
        cout << "Loai lop: "; getline(cin, s); loai.push_back(s);
        cout << "=> Da them lop hoc!\n";
    }

    void erase() {
        string id;
        cout << "Nhap ma lop can xoa: ";
        getline(cin, id);
        for (int i = 0; i < ma.size(); i++) {
            if (ma[i] == id) {
                ma.erase(ma.begin() + i);
                ten.erase(ten.begin() + i);
                nganh.erase(nganh.begin() + i);
                loai.erase(loai.begin() + i);
                cout << "=> Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }

    void edit() {
        string id;
        cout << "Nhap ma lop can sua: ";
        getline(cin, id);
        for (int i = 0; i < ma.size(); i++) {
            if (ma[i] == id) {
                cout << "Ten moi: "; getline(cin, ten[i]);
                cout << "Chuyen nganh moi: "; getline(cin, nganh[i]);
                cout << "Loai moi: "; getline(cin, loai[i]);
                cout << "=> Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }
};

/* ===== SINH VIEN ===== */
class SinhVien : public Manager {
private:
    vector<string> ma, ten, ns, email, sdt;

public:
    void show() {
        cout << "\n--- DANH SACH SINH VIEN ---\n";
        if (ma.empty()) {
            cout << "Chua co sinh vien!\n";
            return;
        }
        for (int i = 0; i < ma.size(); i++) {
            cout << ma[i] << " | " << ten[i]
                 << " | " << ns[i]
                 << " | " << email[i]
                 << " | " << sdt[i] << endl;
        }
    }

    void insert() {
        string s;
        cout << "Ma SV: "; getline(cin, s); ma.push_back(s);
        cout << "Ten SV: "; getline(cin, s); ten.push_back(s);
        cout << "Ngay sinh: "; getline(cin, s); ns.push_back(s);
        cout << "Email: "; getline(cin, s); email.push_back(s);
        cout << "SDT: "; getline(cin, s); sdt.push_back(s);
        cout << "=> Da them sinh vien!\n";
    }

    void erase() {
        string id;
        cout << "Nhap ma SV can xoa: ";
        getline(cin, id);
        for (int i = 0; i < ma.size(); i++) {
            if (ma[i] == id) {
                ma.erase(ma.begin() + i);
                ten.erase(ten.begin() + i);
                ns.erase(ns.begin() + i);
                email.erase(email.begin() + i);
                sdt.erase(sdt.begin() + i);
                cout << "=> Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }

    void edit() {
        string id;
        cout << "Nhap ma SV can sua: ";
        getline(cin, id);
        for (int i = 0; i < ma.size(); i++) {
            if (ma[i] == id) {
                cout << "Ten moi: "; getline(cin, ten[i]);
                cout << "Ngay sinh moi: "; getline(cin, ns[i]);
                cout << "Email moi: "; getline(cin, email[i]);
                cout << "SDT moi: "; getline(cin, sdt[i]);
                cout << "=> Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }
};

/* ===== MENU CON ===== */
void menuCon(Manager* m) {
    int c;
    do {
        cout << "\n1. Hien thi\n2. Them\n3. Xoa\n4. Sua\n0. Quay lai\nChon: ";
        cin >> c; cin.ignore();
        if (c == 1) m->show();
        else if (c == 2) m->insert();
        else if (c == 3) m->erase();
        else if (c == 4) m->edit();
    } while (c != 0);
}

/* ===== MAIN ===== */
int main() {
    LopHoc lop;
    SinhVien sv;
    int ch;

    do {
        cout << "\n===== HE THONG QUAN LY =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\nChon: ";
        cin >> ch; cin.ignore();

        if (ch == 1) menuCon(&lop);
        else if (ch == 2) menuCon(&sv);

    } while (ch != 0);

    return 0;
}

