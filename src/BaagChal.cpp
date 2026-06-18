/* Bagh-Chal is a traditional Nepali strategy board game played on a 5×5 grid. 
The game features 4 tigers and 20 goats, with one empty space for movement.
Objective for Tigers: Hunt goats by leaping over them.
Objective for Goats: Strategically block the tigers to prevent further moves.
This ancient game combines tactical placement, foresight, and clever maneuvering, making it a fascinating challenge of strategy and skill.
Features includes :
 1) GamePay mode.
    i) Human Vs Human.
    ii) Human vs Computer.
*/

#include<iostream>
using namespace std;

class Position {
public:
    int row, col;

    Position(int r=0, int c=0) {
        row = r; col = c;
    }
};

class Goat {
private:
    int goatsCount;

public:
     Goat() { goats_count = 20; }
};

class Tiger {
private:
      int tigerCount;
public:
   Tiger() { tigers_count = 4; }
};

class Board {
private:
    const int SIZE = 5;
    char grid[SIZE][SIZE];
 public:
     Board(){ initializeBoard(); }

    void initializeBoard();

    void displayBoard();

};

class BaagChal {
private:
    Board board;
    Goat goats;
    Tiger tigers;
    bool PlayerMoves;

public:
   BaagChal() { goatTurn = true; }

    void startGame();

    void moveGoat();

    void moveTiger();

    bool captureGoat();

    bool checkWinner();
};

int main()
{
    int choice, gameMode;

    BaagChal game;

    cout << " ******** BAAG CHAL GAME ******** \n";

    cout << "\nSelect Game Mode:\n";
    cout << "1)  Human vs Human\n";
    cout << "2) Human vs Computer\n";
    cout << "Enter Choice : ";
    cin >> gameMode;

    game.startGame();

    while(!game.checkWinner())
    {
        cout << " ******* MAIN MENU ********\n";

        cout << "1. Place Goat\n";
        cout << "2. Move Goat\n";
        cout << "3. Move Tiger\n";
        cout << "4. Exit Game\n";

        cout << "\nEnter Choice : ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                game.placeGoat();
                break;

            case 2:
                game.moveGoat();
                break;

            case 3:
                game.moveTiger();
                break;

            case 4:
                cout << "\nExiting Game...\n";
                return 0;

            default:
                cout << "\nInvalid Choice.\n";
        }
    }
    cout << " ********* GAME OVER *********** \n";
    return 0;
}
