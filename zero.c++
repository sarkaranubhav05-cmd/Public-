#include <iostream>
#include <string>
#include <windows.h> 

#undef cout
#undef cin
#undef endl
#define cout std::cout
#define cin std::cin
#define endl std::endl

using namespace std;

// Color
const string RESET   = "\033[0m";
const string GOLD    = "\033[1;33m";
const string COFFEE  = "\033[38;5;137m"; 
const string CYAN    = "\033[1;36m";
const string GREEN   = "\033[1;32m";
const string RED     = "\033[1;31m";
const string MAGENTA = "\033[1;35m";
const string WHITE   = "\033[1;37m"; 
const string BLUE    = "\033[1;34m";
const string Purple  = "\033[1;35m";
const string YELLOW  = "\033[33m";
const string EMOJI_COFFEE = u8"\U0001F375";
const string waitress_emoji = u8"\U0001F469\u200D\u0001";
const string EMOJI_CHOCOLATE = u8"\U0001F368";
const string EMOJI_SMILE = u8"\U0001F600";

int main() {
    // modern UTF-8 emoji support in Windows console
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    // Enable color processing
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    if (GetConsoleMode(hOut, &dwMode)) {
        SetConsoleMode(hOut, dwMode | 0x0004); 
    }

    // loop handle customer after customer
    while (true) {
        int n;
        int payment = 0;
        
        system("cls"); 
        // --- SHOP HEADER ---
        cout << COFFEE << "========================================" << RESET << endl;
        cout << GOLD   << "      ☕ WELCOME TO THE COFFEE SHOP ☕  " << RESET << endl;
        cout << COFFEE << "========================================" << RESET << endl;
        Sleep(500);
        
        cout << CYAN << "\n[ MAIN OPTIONS:- ]" << RESET << endl;
        cout << BLUE << " 1. Open the Full Menu" << RESET << endl;
        cout << BLUE << " 2. Order a Quick Coffee" << RESET << endl;
        cout << BLUE << " 3. Check out Our New Arrivals" << RESET << endl;
        
        cout << GOLD << "\n👉 Please enter your choice: " << RESET << endl;
        cin >> n;
        cout << RESET;

        if (n == 1) {
            int r;
            cout << CYAN << "\n----------------------------------------" << RESET << endl;
            cout << COFFEE << "📋 COFFEE MENU 📋" << RESET << endl;
            cout << "1. Espresso : Rs 100" << endl;
            cout << "2. Arabica  : Rs 200" << endl;
            cout << "3. Indiana  : Rs 300" << endl;
            cout << CYAN << "----------------------------------------" << RESET << endl;
            cout << GOLD << "Choose your coffee ☕🍰: " << RESET << endl;
            cin >> r;
            cout << RESET;
            
            if (r == 1) {
                cout << GREEN << "\nEspresso selected! Here you go!" << RESET << endl;
                char u;
                cout << CYAN << "Anything else you want to add? (y/n): " << RESET << endl;
                cin >> u;
                cout << RESET;
                if (u == 'y' || u == 'Y') {
                    cout << CYAN << "What is it you want to add? (Example:-Press 2 for Arabica): " << RESET << endl;
                    int y;
                    cin >> y;
                    cout << RESET;
                    if (y == 2) {
                        cout << MAGENTA << "\nSorry, we dont serve arabica at the moment:(" << RESET << endl;
                        cout << GREEN << "Anything else you would like to order?(y/n)" << RESET << endl;
                        char add;
                        cin >> add;
                        if (add == 'y' || add == 'Y') {
                            cout << RED << "\n so, you want to have Biscuit or Cake? " << RESET << endl;
                            cout << RED << "\n PRESS:- 1 for Biscuit  or PRESS:- 2 for Cake" << RESET << endl;
                            cout << MAGENTA << "\n PRESS:- ANY KEY TO SKIP" << RESET << endl;
                            char danjo;
                            cin >> danjo;
                            if (danjo == '1') {
                                cout << RED << "\n doing great choice right there!" << RESET << endl;
                                cout << GREEN << "\n here is your biscuit and expresso!" << RESET << endl;
                                payment = 200;
                            }
                            else if (danjo == '2') {
                                cout << BLUE << "\nNICE " << RESET << endl;
                                cout << GREEN << "\n here is your cake and EXPRESSSOOO" << RESET << endl;
                                payment = 250;
                            }
                            else {
                                cout << RED << "\n OKay, hope you enjoy your expresso!    ||   you skiped the add-on" << RESET << endl;
                                payment = 100;
                            }
                        } else {
                            payment = 100;
                        }
                    }
                    else if (y == 3) {
                        cout << RED << "\nSo, You want Indiana  and Expresso, great choice!" << RESET << endl;
                        cout << GREEN << "[Here you go!]" << RESET << endl;
                        payment = 400;
                        
                        cout << GREEN << "Anything else you want to add?(y/n):" << WHITE << endl;
                        cout << GREEN << " like biscuit or cake? " << RESET << endl;
                        char add;
                        cin >> add;
                        if (add == 'y' || add == 'Y') {
                            cout << RED << "\n SO, will it be biscuit or cake? I'd prefer cake!" << RESET << endl;
                            cout << RED << "\n PRESS:- 1 for biscuit or PRESS:- 2 for cake" << RESET << endl;
                            char ranjo;
                            cin >> ranjo;
                            if (ranjo == '1') {
                                cout << RED << "\n GREAT CHOICE!!!" << RESET << endl;
                                payment = 500; // 400 base + biscuit
                            }
                            else {
                                cout << GREEN << "\n SAME PINCHH 😄!" << RESET << endl;
                                payment = 550; // 400 base + cake
                            }
                        }
                    }
                } else {
                    payment = 100;
                }
            }
            else if (r == 2) {
                cout << RED << "\n[😞Sorry, we are not serving this item currently.😞]" << RESET << endl;
                char t;
                cout << CYAN << "Anything else that we can serve? (y/n): " << RESET << endl;
                cin >> t;
                cout << RESET;
                if (t == 'y' || t == 'Y') {
                    cout << CYAN << "Yeah sure! what is it you want? ( Example:- Press 1 for Espresso): " << RESET << endl;
                    int e;
                    cin >> e;
                    cout << RESET;
                    if (e == 1) {
                        cout << MAGENTA << "\nGreat choice, man!⚡" << RESET << endl;
                        cout << GREEN << "[Here you go, this is your Espresso]" << RESET << endl;
                        payment = 100;
                    }
                    else if (e == 3) {
                        cout << MAGENTA << "\n MAN, YOU HAVE SOME SERIOUS TASTE!⚡" << RESET << endl;
                        cout << GREEN << "[HERE YOU GO, This is your Indiana with A biscuit🍪 ☕ , Extra sugar on the house!✨]" << RESET << endl;
                        cout << EMOJI_SMILE << waitress_emoji << EMOJI_SMILE << RESET << endl;
                        payment = 300;
                    }
                }
            }
            else if (r == 3) {
                cout << MAGENTA << "\nGreat choice, buddy!✨" << RESET << endl;
                payment = 300;
            }
            else {
                cout << RED << "\nCome back any time soon!✨" << RESET << endl;
                Sleep(2000);
                continue;
            }
        }
        else if (n == 2) {
            cout << GREEN << "\nThis is your coffee! and donut 🍩☕" << RESET << endl;
            cout << MAGENTA << "Don't worry, it's on the house😄! " << RESET << endl;
            payment = 0;
            char ans;
            cout << CYAN << "\nAnything else, Handsome/Queen? (y/n): " << WHITE;
            cin >> ans;
            cout << RESET;
            if (ans == 'y' || ans == 'Y') {
                cout << GOLD << "\nPlease check the main menu next time!" << RESET << endl;
                cout << u8"\U0001F69C" << RESET << endl;
                Sleep(2500); 
                continue; 
            }
            else {
                cout << RED << "\nCome back anytime soon!" << RESET << endl;
                Sleep(2000);
                continue;
            }
        }
        else if (n == 3) {
            cout << CYAN << "\n----------------------------------------" << RESET << endl;
            cout << COFFEE << "🍰 NEW ARRIVALS" << RESET << endl;
            cout << "1. Persian Cake  : Rs 100" << endl;
            cout << "2. Tiramisu Cake : Rs 200" << endl;
            cout << "3. Chocolate Cake: Rs 300" << endl;
            cout << CYAN << "----------------------------------------" << RESET << endl;
            cout << GOLD << "Choose a cake: " << WHITE << endl;
            int y;
            cin >> y;
            cout << RESET;
            
            if (y == 1) {
                cout << GREEN << "\n[Here you go!]" << RESET << endl;
                char o;
                cout << CYAN << "Want Anything Else? (y/n): " << WHITE;
                cin >> o;
                cout << RESET;
                if (o == 'y' || o == 'Y') {
                    cout << CYAN << "What is it? (Press 1 to confirm add-on): " << WHITE << endl;
                    int r_addon;
                    cin >> r_addon;
                    cout << RESET;
                    if (r_addon == 1) {
                        cout << MAGENTA << "WHAT IS IT , SUNSHINE?" << RESET << endl;
                        cout << BLUE << "PRESS:- 1 for Espresso or PRESS:- 2 for Arabica or PRESS 3:- for Indiana" << RESET << endl;
                        cout << MAGENTA << EMOJI_COFFEE << RESET << endl;
                        cout << CYAN << "PRESS:- 4 for TIRAMISU CAKE or PRESS:- 5 for Chocolate Cake " << EMOJI_CHOCOLATE << RESET << endl;
                        int addon_choice;
                        cin >> addon_choice;
                        cout << RESET;
                        if (addon_choice == 1) {
                            cout << MAGENTA << "\n GREAT CHOICE!!✨" << RESET << endl;
                            payment = 200; // 100 cake + 100 espresso
                        }
                        else if (addon_choice == 2) {
                            cout << MAGENTA << "\n NICE CHOICE TOO!✨" << RESET << endl;
                            payment = 300; // 100 cake + 200 arabica
                        }
                        else if (addon_choice == 3) {
                            cout << MAGENTA << "\n EXCELLENT CHOICE!✨" << RESET << endl;
                            payment = 400; // 100 cake + 300 indiana
                        }
                        else if (addon_choice == 4) {
                            cout << MAGENTA << "\n Well, it happens to be on the house today!" << RESET << endl;
                            cout << GREEN << waitress_emoji << RESET << endl;
                            payment = 100; // just paying for the original persian cake
                        }
                        else if (addon_choice == 5) {
                            cout << MAGENTA << "\n well, it happens to be that we are having a special discount today!" << RESET << endl;
                            cout << GREEN << "ENJOY YOUR DISCOUNT!✨" << RESET << endl;
                            payment = 250; // discounted combo
                        }
                    } else {
                        payment = 100;
                    }
                } else {
                    payment = 100;
                }
            }
            else if (y == 2) {
                cout << GREEN << "\n[Here you go!✨]" << RESET << endl;
                payment = 200;
            }
            else if (y == 3) {
                cout << GREEN << "\n[Here you go!😄]" << RESET << endl;
                cout << GOLD << "anything else want to add? (y/n) " << RESET << endl;
                char ran;
                cin >> ran; // Added missing input capture
                if (ran == 'y' || ran == 'Y') {
                    cout << YELLOW << "what is it you want to add  " << RESET << endl;
                    cout << YELLOW << "PRESS:- 1 for coffee options, PRESS:- 2 for quick pick and PRESS:- 3 for cakes" << RESET << endl;
                    int add;
                    cin >> add;
                    if (add == 1) {
                        cout << CYAN << "1. Espresso : Rs 100" << RESET << endl;
                        cout << CYAN << "3. Indiana  : Rs 300" << RESET << endl; 
                        char sub; // Declared sub variable
                        cin >> sub;
                        if (sub == '1') {
                            cout << GREEN << "GREAT CHOICE!" << RESET << endl;
                            payment = 400; // 300 chocolate cake + 100 espresso
                        } else {
                            cout << GREEN << "GREAT CHOICE!" << RESET << endl;
                            payment = 600; // 300 chocolate cake + 300 indiana
                        }
                    }
                    else if (add == 2) {
                        cout << CYAN << "good!" << RESET << endl;
                        payment = 300; 
                    }
                    else if (add == 3) {
                        cout << "OKAY, WOULD YOU LIKE TO ADD AN EXTRA CAKE OR TRY A NEW ONE" << endl;
                        cout << "for adding same cake PRESS:-1 AND PRESS:-2 for trying new cake" << endl;
                        int dlt;
                        cin >> dlt; // Added missing input capture
                        if (dlt == 1) {
                            cout << YELLOW << "your choices are:-1. Persian Cake  : Rs 100" << RESET << endl;
                            cout << YELLOW << "2. Tiramisu Cake : Rs 200" << RESET << endl;
                            cout << YELLOW << "3. Chocolate Cake: Rs 300" << RESET << endl;
                            int final_cake;
                            cin >> final_cake;
                            if (final_cake == 1) {
                                cout << "greatchoice" << endl;
                                payment = 400;
                            }
                            else if (final_cake == 2) {
                                cout << "greatchoice" << endl;
                                payment = 500;
                            }
                            else if (final_cake == 3) {
                                cout << "greatchoice" << endl;
                                payment = 600;
                            }
                            else {
                                cout << "bad choice, buddy we dont serve that" << endl;
                                payment = 300;
                            }
                        }
                    }
                } else {
                    payment = 300;
                }
            }
            else {
                cout << RED << "\nInvalid selection." << RESET << endl;
                Sleep(2000);
                continue;
            }
        }
        else {
            cout << RED << "\nSorry, we don't have that option!" << RESET << endl;
            Sleep(2000);
            continue;
        }

        // --- TIME DELAY & LOADING ANIMATION ---
        cout << COFFEE << "\n[⏳ Processing Order... Preparing Bill ]" << RESET << endl;
        cout << " [";
        for (int i = 0; i < 30; i++) {
            cout << GREEN << "■" << RESET;
            fflush(stdout); 
            Sleep(100); // Ticked sleep down to 100ms so 30 segments takes exactly 3 seconds     
        }
        cout << "]\n" << endl;

        // --- RECEIPT ---
        cout << GOLD   << "========================================" << RESET << endl;
        cout << COFFEE << "           🧾 CUSTOMER RECEIPT 🧾       " << RESET << endl;
        cout << GOLD   << "----------------------------------------" << RESET << endl;
        cout << "   Total Amount Due: " << GREEN << "Rs." << payment << RESET << endl;
        cout << GREEN   << "\n Payment will be collected at the counter :-)" << RESET << endl;
        cout << GOLD   << "----------------------------------------" << RESET << endl;
        cout << COFFEE << "        ✨ THANK YOU! VISIT AGAIN ✨    " << RESET << endl;
        cout << GOLD   << "========================================" << RESET << endl;
        
        cout << CYAN << "\n[ Press Enter to take the next customer's order... ]" << RESET;
        cin.ignore(); 
        cin.get();    
    }

    return 0;
}