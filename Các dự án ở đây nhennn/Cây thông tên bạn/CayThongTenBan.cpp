#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif
#include <bits/stdc++.h>
using namespace std;

void cho(int ms) {
    cout << flush;
    this_thread::sleep_for(chrono::milliseconds(ms));
}

void inCham(string s) {
    for (int i = 0; i < (int)s.size(); i++) {
        cout << s[i];
        cho(150);
    }
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    string ten;
    cout << "Nhap ten ban: ";
    getline(cin, ten);

    vector<string> chu;
    for (char c : ten) {
        if ((c & 0xC0) != 0x80) chu.push_back(string(1, c));
        else chu.back() += c;
    }

    int n = chu.size();
    if (n == 0) return 0;
    int giua = (n + 1) / 2;

    system("clS");

    
    string chuc = "MERRY CHRISTMAS";
    inCham(chuc);
    cout << "\n";

    cout << string(max(0, giua - 1), ' ') << "\033[33m⭐\033[0m\n";
    cho(200);

    string dong = "";
    for (int i = 0; i < n; i++) {
        dong += chu[i];
        int cach = (n - (i + 1)) / 2;
        cout << string(cach, ' ') << "\033[32m*" << dong << "*\033[0m\n";
        cho(200);
    }

    for (int i = 0; i < 2; i++) {
        cout << string(max(0, giua - 2), ' ') << "\033[38;5;94m[###]\033[0m\n";
        cho(200);
    }

    cho(5000);

    cout << "\n\033[33mNhan phim Enter 2 lan de thoat...\033[0m";
    cho(3000);
    cout << "\r\033[K";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    return 0;
}
