#include <iostream>
#include <string>
using namespace std;

class Person {
    protected:
        string name;
    public:
        void setName(string n) {
            name = n;
        }
        string getName() {
            return name;
        }
};

class LibraryMember : Person {
    private:
        int memberID;
        int booksBorrowed;
    public:
        LibraryMember(string n, int mem, int b) {
            setName(n);
            memberID = mem;
            booksBorrowed = b;
        }
        int getMemberID() {
            return memberID;
        }
        int getBooksBorrowed() {
            return booksBorrowed;
        }
};

class PremiumMember : LibraryMember {
    private:
        int memberFee;
    public:
        PremiumMember(string n, int mem, int b, int mfee)
            : LibraryMember(n, mem, b), memberFee(mfee) {}
        int getMemberFee() {
            return memberFee;
        }
};

int main() {
    Person Per1;
    Per1.setName("Serita");
    cout << "Name : " << Per1.getName() << endl;

    LibraryMember Lib1("Serita", 4359, 7);
    cout << "Member ID: " << Lib1.getMemberID() << endl;
    cout << "Books borrowed is " << Lib1.getBooksBorrowed() << endl;

    PremiumMember Pre1("Serita", 4359, 7, 6800);
    cout << "Membership fee is " << Pre1.getMemberFee() << endl;

    return 0;
}
