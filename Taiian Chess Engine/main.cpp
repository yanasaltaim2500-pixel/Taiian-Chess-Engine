# include <iostream>
int board[8][8] = { 0 };
int main() {
    for (int j = 0; j < 8; j++) board[1][j] = 1;//white pawns
    for (int j = 0; j < 8; j++) board[6][j] = -1;//blak pawns
    board[0][0] = 4; board[0][7] = 4;//white rooks
    board[7][0] = -4; board[7][7] = -4;//black rooks
    board[0][1] = 2; board[0][6] = 2;//white knights
    board[7][1] = -2; board[7][6] = -2;//black knights
    board[0][4] = 5;//white king 
    board[7][4] = -5;//black king
    board[0][3] = 9;//white queen
    board[7][3] = -9;//black queen
    board[0][2] = 3; board[0][5] = 3;//white bishops
    board[7][2] = -3; board[7][5] = -3;//black bishops
    std::cout << "Taiian Engine: Board Inisialized!" << std::endl;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            std::cout << board[i][j] << " ";
        }
        std::cout << std::endl;
    }
    while (true) {
        int fr, fc, tr, tc; //from row,from col ,to row ,to col
        std::cout << "Enter the move(from Row,from Col,to Row ,toCol):";
        std::cin >> fr >> fc >> tr >> tc;
        board[tr][tc] = board[fr][fc];
        board[fr][fc] = 0;
        std::cout << "Move Exited" << std::endl;
        std::cout << std::endl; "---Ubdated Board---";
            bool machinemoved = false;
        for (int i = 6; i > 0 && !machinemoved; i--)
        {
            for (int j = 0; j < 8 && !machinemoved; j++)
            {
                if (board[i][j] == -1 && board[i - 1][j] == 0)
                {
                    board[i - 1][j] = -1;
                    board[i][j] = 0;
                    machinemoved = true;
                    std::cout << std::endl;
                }
            }
        }
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                if (board[i][j] >= 0)std::cout << " ";
                std::cout << board[i][j] << " ";
            }
            std::cout << std::endl;
            std::cout << "---Ubdate board (AfterAİ)---" << std::endl;
            for (int i = 0; i < 8; i++)
            {
                for (int j = 0; j < 8; j++)
                {
                    if (board[i][j] >= 0)std::cout << " ";
                }
                std::cout << std::endl;
            }
        }
    }
}