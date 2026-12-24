#include <iostream>
using namespace std;
#include <string>
#include <vector>

struct Player {
    string name;
    int score = 0;
    bool greenJacket = true;
    int bid;
};

int main() {
    cout <<  endl;
    cout << "W       W  EEEEEEE  L        CCCCCCC   OOOOO   M       M  EEEEEEE" << endl;
    cout << "W       W  E        L        C        O     O  MM     MM  E      " << endl;
    cout << "W       W  E        L        C        O     O  M M   M M  E      " << endl;
    cout << "W   W   W  EEEEE    L        C        O     O  M  M M  M  EEEEE  " << endl;
    cout << "W   W   W  E        L        C        O     O  M   M   M  E      " << endl;
    cout << " W W W W   E        L        C        O     O  M       M  E      " << endl;
    cout << "  W   W    EEEEEEE  LLLLLLL  CCCCCCC   OOOOO   M       M  EEEEEEE" << endl;
    cout << endl;

    int playerAmount;
    cout << "Enter player amount (2-7): ";
    cin >> playerAmount;

    while (cin.fail() || playerAmount < 2 || playerAmount > 7){
        cin.clear();
        cin.ignore(1000, '\n');

        cout << endl;
        cout << "ERROR: INVALID AMOUNT" << endl;
        cout << endl;
        cout << "Enter Player Amount (2-7): ";
        cin >> playerAmount;
    }
    
    vector<Player> game(playerAmount);
    
    cout << endl;
    cout << "Enter the Players in Order: " << endl;
    cout << endl;

    for (int i = 0; i < playerAmount; i++){
        cout << "Player " << i + 1 << "'s name: ";
        cin >> game[i].name;
        cout << endl;
    }

    int turnCount = 1;
    int dealer = 0;
    int numPassout = 7;
    bool countDown = true;
    int OGstartBid = 1;
    int startBid = 1;

    cout << endl;
    cout << "SSSSSSS  TTTTTTT   AAAA    RRRRRR   TTTTTTT" << endl;
    cout << "S           T     A    A   R     R     T   " << endl;
    cout << "S           T    A      A  R     R     T   " << endl;
    cout << "SSSSSSS     T    AAAAAAAA  RRRRRR      T   " << endl;
    cout << "      S     T    A      A  R   R       T   " << endl;
    cout << "      S     T    A      A  R    R      T   " << endl;
    cout << "SSSSSSS     T    A      A  R     R     T   " << endl;
    cout << endl;

    while (turnCount <= 14){
        int totalNumBids = 0;
        cout << endl;

        if (dealer > playerAmount - 1){
            dealer = 0;
        }

        if (numPassout != 1){
            cout << game[dealer].name << " passes out " << numPassout << " cards" << endl;
        }
        else{
            cout << game[dealer].name << " passes out " << numPassout << " card" << endl;
        }
        cout << endl;

        for (int i = 0; i < playerAmount; i++){
            if (startBid > playerAmount){
                startBid = 0;
            }
            cout << game[startBid].name << "bids: ";
            cin >> game[startBid].bid;
            totalNumBids += game[startBid].bid;
            cout << endl;
            startBid += 1;
        }

        startBid = OGstartBid;
        for (int i = 0; i < playerAmount; i++){
            if (startBid > playerAmount){
                startBid = 0;
            }
            cout << game[startBid].name << " Bids: " << game[startBid].bid << endl;
        }


        
        
    }

}