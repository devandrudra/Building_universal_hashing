#include<iostream>
#include<vector>
#include<list>
#include<ctime>
using namespace std;

class HashTable {
    int size, prime, a, b;
    vector<list<int>> Table;
    public:
    HashTable(int s, int p) : size(s), prime(p), Table(size){
        srand(time(0));
        a = 1 + (rand() % p);
        b = rand() % p;
    }

    int hashFunction(int key) {
        return ((a * key + b) % prime) % size;
    }

    void insert(int key) {
        int hash = hashFunction(key);
        Table[hash].push_back(key);
    }

    void display() {
        cout << endl;
        for(int i = 0; i < size; i++) {
            cout << i << "-> ";
            for(int val : Table[i]) {
                cout << val << ' ';
            }
            cout << endl;
        }
    }

    void erase() {
        for(int i = 0; i < size; i++) {
            Table[i].clear();
        }
    }

    bool find(int key) {
        int h = hashFunction(key);
        for(auto val : Table[h]) {
            if(val == key) return true;
        }
        return false;
    }
};

int main(){
    HashTable table(13, 23);
    table.insert(120);
    table.insert(12);
    table.insert(98);
    table.insert(78);
    table.display();
    cout << table.find(981) << endl;
    table.erase();
    for(int i = 15; i < 150; i += 13) {
        table.insert(i);
    }
    table.display();
    return 0;
}