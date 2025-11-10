#include <iostream>
#include <string>
#include <fstream> 
#include <iomanip>
#include <algorithm>
using namespace std;
    const string RED_TEXT = "\033[1;31m";
    const string BLUE_TEXT = "\033[1;34m";
    const string GREEN_TEXT = "\033[1;32m";
    const string YELLOW_TEXT = "\033[1;33m";
    const string CYAN_TEXT = "\033[1;36m";
    const string RESET_TEXT = "\033[0m";
    int prod_id[500], prod_weight[500], prod_price[500], prod_quantity[500];
    string prod_name[500], prod_mfg[500], prod_exp[500];
    const int MAX_ITEMS = 100;
    std::string cart2[MAX_ITEMS];
    int quantity2[MAX_ITEMS];
    string meat[500];
    int weight_m[500], price_m[500], quantity_m[500];
    string frozen[500];
    int weight_f[500], price_f[500], quantity_f[500];
    string beverages[500];
    int weight_b[500], price_b[500], quantity_b[500];
    string snack[500];
    int weight_s[500], price_s[500], quantity_s[500];
    string veggies[500];
    int weight_v[500], price_v[500], quantity_v[500];
   // int counter = 0;
    int cartSize = 0;//used in addtocart func
    int counter3 = 0,ic=0;//used in addtocart func
    string isam;
    double wazan = 0, tadad123 = 0, qemat = 0, taxRate = 2.5, TT = 0.0, NT = 0.0, TQ = 0, TW = 0, disc = 0, GT = 0;// T = total   TT = total tax  NT = new total   DP = delivery price 
    int product1D, b = 1, T = 0;
    double DP = 150;
    string urdumb, address;
    long  int num;
    double tax = 0.0, deliveryCharges = 0.0;
    void _snacks();
    void beverage();
    void search();
    void frozens();
    void meats();
    void vegies();
    void itemsincart();
    void catogery_user();
    void checkout();
    void temporary_bill();
    void addtocart();
    void editquantity();
    void deleteitem();
    void write_in_file();
    void available_item();
    void reset();
void inventory()
{
    ifstream input;
    ofstream output;
    input.open("grocery management final.txt");
    int i=0;
    if (!input.is_open()) {
        cout << "ERROR READING DATA" << endl;
    }
    while (i < 50) {
        input >> prod_id[i] >> prod_name[i] >> prod_weight[i] >> prod_mfg[i] >> prod_exp[i] >> prod_price[i] >> prod_quantity[i];
        transform(prod_name[i].begin(), prod_name[i].end(), prod_name[i].begin(), [](unsigned char c) { return std::tolower(c); });
        if (prod_quantity[i] > 50) {
            prod_quantity[i] = 50;
        }
        i++;
    }
}
void menu() {
    int choice;
    do {
        cout <<CYAN_TEXT<< "\t\t\t\t\t*************************************" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*WELCOME TO SNOW WHITE GROCERY STORE*" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        1 -  AVAILABLE ITEMS       *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        2 - SEARCH                 *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        3 -  CATOGERY              *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        4 -  ADD TO CART           *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        5 -  EDIT CART             *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        6 - VIEW CART              *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*        7 -  CHECKOUT              *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*************************************" << endl;
        cout << "\t\t\t\t\t                              " << endl;
        cout << "\t\t\t\t\t                              " << endl;
        do {
            cout << "\t\t\t\t\tENTER YOUR CHOICE ( -1 FOR BACK ) :  ";
            cin >> choice;
            if (choice < 1 || choice > 7) {
                cout << "" << endl;
                cout <<RED_TEXT<<"\t\t\t\t\tINVALID ENTRY ENTER BETWEEN 1 & 7)" << RESET_TEXT <<endl;
                cout << "" << endl;
            }
        } while (choice < 1 || choice > 7);
        cout << "\t\t\t\t\t                              " << endl;
        cout << "\t\t\t\t\t                              " << RESET_TEXT<<endl;
        switch (choice) {
        case 1:
            cout <<CYAN_TEXT<< "\t\t\t\t\t*************************************"<< RESET_TEXT << endl;
            available_item();
            break;
        case 2:
            cout << CYAN_TEXT << "\t\t\t\t\t*************************************" << RESET_TEXT << endl;
            search();
            break;
        case 3:
            cout << CYAN_TEXT << "\t\t\t\t\t*************************************" << RESET_TEXT << endl;
            catogery_user();
            break;
        case 4:
            cout << CYAN_TEXT<<"\t\t\t\t\t*************************************" <<RESET_TEXT<< endl;
            addtocart();
            break;
        case 5:
            cout << CYAN_TEXT << "\t\t\t\t\t*************************************" << RESET_TEXT << endl;
            int a;
            itemsincart();
            cout << "" << endl;
            temporary_bill();
            cout << "" << endl;
            cout <<CYAN_TEXT<< "\t\t\t\t\t*************************************" << endl;
            cout << "\t\t\t\t\t*                                   *" << endl;
            cout << "\t\t\t\t\t*     1 - EDIT QUANTITY             *" << endl;
            cout << "\t\t\t\t\t*                                   *" << endl;
            cout << "\t\t\t\t\t*     2 - DELETE ITEM               *" << endl;
            cout << "\t\t\t\t\t*                                   *" << endl;
            cout << "\t\t\t\t\t*************************************" <<endl;
            cout << "" << endl;
            do {
                 cout << "\t\t\t\t\tENTER YOUR OPTION :  "; 
                cin >> a;
                cout << RESET_TEXT<<endl;
                if (a < 1 || a>2) {
                    cout << RED_TEXT<<"" << endl;
                    cout << "\t\t\t\t\t*************************************" << endl;
                    cout << "\t\t\t\t\t*                                   *" << endl;
                    cout << "\t\t\t\t\t*!!! INVALID ENTERY ENTER AGAIN !!! *" << endl;
                    cout << "\t\t\t\t\t*                                   *" << endl;
                    cout << "\t\t\t\t\t*************************************" << endl;
                    cout << "" << RESET_TEXT<<endl;
                }
            } while (a < 1 || a>2);
            switch (a) {
            case 1:
                editquantity();
                cout << "" << endl;
                temporary_bill();
                cout << "" << endl;
                break;
            case 2:
                deleteitem();
                cout << "" << endl;
                itemsincart();
                cout << "" << endl;
                temporary_bill();
                break;
            }
            break;
        case 6:
            cout << CYAN_TEXT << "\t\t\t\t\t*************************************" << RESET_TEXT << endl;
            cout << "" << endl;
            itemsincart();
            cout << "" << endl;
            cout << "" << endl;
            cout << "" << endl;
            break;
        case 7:
            checkout();
            break;
        }
    } while (choice != -1);
}
void search() {
    string itemname;
    do {
        bool itemfound = false;
        cout << "                          " << endl;
        cout << "                          " << endl;
        cout <<YELLOW_TEXT<< "\t\t\t\t\tENTER THE ITEM NAME ( -1 FOR BACK ) :  ";
        cin >> itemname;
        cout << "                          " << endl;
        cout << "\t\t\t\t\t*************************************" << RESET_TEXT << endl;
        cout << "                          " << endl;
        transform(itemname.begin(), itemname.end(), itemname.begin(),[](unsigned char c) { return std::tolower(c); });
        for (int i = 0; i < 50; i++) {
            if (itemname == prod_name[i]) {
                if (prod_price[i] == 0) {
                    break;
                }
                itemfound = false;
                cout << RED_TEXT << "\t\t\t\t\t*************************************" << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t        ITEM FOUND                                      " << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t        PRICE  =   " << prod_price[i] << " Pkrs" << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t        WEIGHT =   " << prod_weight[i] << " GRAMS/ML" << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t        EXPIRY DATE =  " << prod_exp[i] << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t        AVAILABLE QUANTITY =   " << prod_quantity[i] << " PIECES" << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t*************************************" << RESET_TEXT << endl;
                cout << "" << endl;
                itemfound = true;
                break;
            }
        }
        if (!itemfound) {
            cout << RED_TEXT << "\t\t\t\t\tITEM NOT AVAILABLE OR THERE IS SOME TYPO" << RESET_TEXT << endl;
        }
    } while (itemname != "-1");
}
void available_item() {
    cout << "" << endl;
    cout << "" << endl;
    cout << setw(20);
    cout << "" << endl;
    cout << RED_TEXT << "\t\t\t\t\t_________________________________________________________________________________________________________________" << RESET_TEXT << endl;
    cout << "" << endl;
    cout << YELLOW_TEXT<<"\t\t\t\t\t\tNAME\t\t\t\t     PRICE \t\t\t\t    WEIGHT" << RESET_TEXT <<endl;
    cout << RED_TEXT<<"\t\t\t\t\t_________________________________________________________________________________________________________________" << RESET_TEXT<<endl;
    for (int i = 0; i < 50; i++) {
       if (prod_price[i] == 0) {
            break;
       }
        cout << setw(20);
        cout << YELLOW_TEXT <<"\t\t\t\t\t" << prod_name[i] << "                             " << prod_price[i] << " Pkrs " << "                             " << prod_weight[i] << " GRAM/ML " << RESET_TEXT << endl;
        cout << RED_TEXT<< "\t\t\t\t\t_________________________________________________________________________________________________________________" << RESET_TEXT <<endl;
    }
    cout << "" << endl;
    cout << ""<<endl;
}
void catogery_user() {
    int l;
    do{
        cout << "" << endl;
        cout << "" << endl;
        cout << CYAN_TEXT << "\t\t\t\t\t*************************************" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*            1 - SNACKS             *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*            2 - BEVERAGES          *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*            3 - MEAT               *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*            4 - FROZEN             *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*            5 - VEGGIES            *" << endl;
        cout << "\t\t\t\t\t*                                   *" << endl;
        cout << "\t\t\t\t\t*************************************" << endl;
        cout << "" << endl;
        cout << "" << endl;
        do {
            cout << "\t\t\t\t\tENTER YOUR CHOICE : ";
            cin >> l;
            cout << endl;
            if (l < 1 || l>5) {
                cout << "\t\t\t\t\tINVALID ENTRY" << endl;
            }
            cout << "" << RESET_TEXT << endl;
            cout << "" << endl;
        } while (l < 1 || l>5);
             if (l == 1) {
                _snacks();
             }
            else if (l == 2) {
                beverage();
            }
            else if (l == 3) {
                meats();
            }
            else if (l == 4) {
                frozens();
            }
            else if (l == 5) {
                vegies();
            }
        } while (l < 1 || l>5);
    
}
void addtocart() {
        std::string item;
        int quantity1;
        do {
            cout << YELLOW_TEXT<<"" << endl;
            cout << "\t\t\t\t\tENTER THE ITEM NAME (OR -1 TO EXIT  ) : ";
            cin >> item;
            transform(item.begin(), item.end(), item.begin(), [](unsigned char c) { return std::tolower(c); });
           
            if (item == "-1") {
                break;
            }
            cout << "" <<endl;
            cout << "" << endl;
            do {
                cout << "\t\t\t\t\tENTER QUANTITY : ";
                cout << RESET_TEXT;
                cin >> quantity1;
                if (quantity1 <= 0 || quantity1 > 20) {
                    cout << "" <<endl;
                    cout <<RED_TEXT<< "\t\t\t\t\t!!! QUANTITY MUST BE GREATER THAN 0 & LESS THAN 21 !!! " <<RESET_TEXT<<endl;
                    cout << "" << endl;
                }
            } while (quantity1 <= 0 || quantity1 > 20);
            cout << "" << endl;
            cout << "" << endl;
            int index = -1;
            for (int j = counter3; j < MAX_ITEMS; j++) {
                if (item == prod_name[j]) {
                    index = j;
                    break;
                }
            }
            if (index != -1) {
                quantity2[cartSize] = quantity1;
                cart2[cartSize] = prod_name[index];
                cartSize++;
                cout <<BLUE_TEXT<< "\t\t\t\t\t-----------------" << endl;
                cout << "\t\t\t\t\t| ADDED TO CART |" << endl;
                cout << "\t\t\t\t\t-----------------" << endl;
                cout << "" << RESET_TEXT<<endl;
                ic++;
                cout <<CYAN_TEXT<< "\t\t\t\t\tITEMS IN CART :" <<RESET_TEXT<<endl;
                cout << "" << endl;
                itemsincart();
                cout << "" << endl;
                cout << "" << endl;
                cout <<BLUE_TEXT<< "\t\t\t\t\t-----------------" << endl;
                cout << "\t\t\t\t\t| ITEM COUNT : " << ic <<"|" << endl;
                cout << "\t\t\t\t\t-----------------" << endl;
                cout << "" << RESET_TEXT<<endl;
                cout << "" << endl;
            }
            else {
                cout <<RED_TEXT<< "\t\t\t\t\tItem not found in the product list." << RESET_TEXT<<endl;
            }
        } while (item != "-1");
        cout << " " << endl;
        cout << " " << endl;
        itemsincart();
        cout << " " << endl;
        cout << " " << endl;
        cout << BLUE_TEXT<<"\t\t\t\t\tRAW BILL :" << RESET_TEXT<<endl;
        temporary_bill();
        cout << "" << endl;
        cout << "" << endl;
        cout << "" << endl;
        cout << "" << endl;
}
void itemsincart() {
    int n = 0,no=1;
    cout << "\t\t\t\t\t                                       " << endl;
    cout <<YELLOW_TEXT<< "\t\t\t\t\t_______________________________________" << endl;
    cout << "\t\t\t\t\t                                       " << endl;
    cout << setw(44);
    cout << "NAME" << "\t\t" << "PRICE" << "\t\t" << "QUANTITY " << endl;
    cout << "\t\t\t\t\t                                       " << endl;
    cout << "\t\t\t\t\t                                      " << endl;
    for (int i = 0; i < 100; i++) {
        if (quantity2[i] == 0) {
            continue;
        }
        for (int l = 0; l < 100; l++) {
            if (cart2[i] == prod_name[l]) {
                n = prod_price[l];
                break;
            }
        }
        cout << setw(40);
        cout << no <<" -> "<< cart2[i] <<"\t" << n << "\t\t" << quantity2[i] << endl;
        no++;
    }
    cout << "\t\t\t\t\t                                       " << endl;
    cout << "\t\t\t\t\t_______________________________________" << RESET_TEXT<<endl;
}
void editquantity() {
    string name;
    int newquan;
    cout <<YELLOW_TEXT<< "\t\t\t\t\tENTER THE NAME OF ITEM : ";
    cin >> name;
    transform(name.begin(), name.end(), name.begin(), [](unsigned char c) { return std::tolower(c); });
    for (int i = 0; i < 50; i++) {
        if (cart2[i] == name) {
            do {
                cout << "\t\t\t\t\tEnter new quantity : ";
                cin >> newquan;
            } while (newquan <= 0 || newquan > 20);
            quantity2[i] = newquan;
            cout << "\t\t\t\t\tQUANTITY EDITED" << endl;
            cout << RESET_TEXT;
            break;
        }
    }
    itemsincart();
}
void deleteitem() {
    bool flag = false;
    string delItem;
    cout <<YELLOW_TEXT<<"\t\t\t\t\tENTER THE NAME OF ITEM TO DELETE : ";
    cin >> delItem;
    int index = 50;
    for (int i = 0; i <= index; i++) {
        flag = false;
        if (cart2[i] == delItem) {
            for (int j = i + 1; j <= index; j++) {
                cart2[j - 1] = cart2[j];
                quantity2[j - 1] = quantity2[j];
                i--;
                index--;
            }
            flag = true;
        }
    }
    if (flag = true) {
        ic -= 1;
    }
    cout << "" << endl;
    cout << "" << endl;
    itemsincart();
}
void _snacks() {
    int c;
    ifstream in;
    in.open("snacks.txt");
    int l = 0;
    string line;
    while (in>>snack[l]>>price_s[l]>>quantity_s[l]) {
        l++;
    }
    in.close();
     cout << "" << endl;
     cout <<RED_TEXT<< "\t\t\t\t\t______________________________________" << endl;
     cout << "\t\t\t\t\t_________________SNACKS_______________" << RESET_TEXT<<endl;
     cout << "" << endl;
     cout << YELLOW_TEXT<<"\t\t\t\t\tNAME\t\tPRICE \t\tWEIGHT" << endl;
     cout << "\t\t\t\t\t______________________________________" << endl;
     for (int i = 0 ;i<10;i++ ){
         if (quantity_s[i] == 0) {
             break;
         }
         cout <<"\t\t\t\t\t"<< snack[i] << "\t" << price_s[i] << " rupees " << "\t" << quantity_s[i] << " G/ML " << endl;
         cout << "\t\t\t\t\t______________________________________" << endl;
     }
     do {
         cout << "" << endl;
         cout << "" << endl;
         do {
         cout << "\t\t\t\t\tPRESS 1 TO ADD TO CART ( OR -1 TO GO BACK ): ";
             cin >> c;
             cout << RESET_TEXT << endl;
             if (c == 1) {
                 addtocart();
             }
             else if (c == -1) {
                 break;
             }
             else
                 cout << "\t\t\t\t\tINVALID ENTRY" << endl;
         } while (c >1 || c <-1 || c==0);
     } while (c != -1);
} //ok   //ok
void beverage() {
    int c;
    ifstream in;
    in.open("beverages.txt");
    int l = 0;
    string line;
    while (in >> beverages[l] >> price_b[l] >> quantity_b[l]) {
        l++;
    }
    in.close();
    cout << "" << endl;
    cout << RED_TEXT<<"\t\t\t\t\t______________________________________" << endl;
    cout << "\t\t\t\t\t_______________BEVERAGES______________" << endl;
    cout << "" << endl;
    cout << "\t\t\t\t\tNAME\t\tPRICE \t\tWEIGHT" << endl;
    cout << "\t\t\t\t\t______________________________________" <<RESET_TEXT<< endl;
    for (int i = 0; i < 100; i++) {
        if (quantity_b[i] == 0) {
            break;
        }
        cout <<YELLOW_TEXT<< "\t\t\t\t\t" << beverages[i] << "\t" << price_b[i] << " rupees " << "\t" << quantity_b[i] << " G/ML " << endl;
        cout << "\t\t\t\t\t______________________________________" << endl;
    }
    do {
        cout << "" << endl;
        cout << "" << endl;
        do {
            cout << "\t\t\t\t\tPRESS 1 TO ADD TO CART ( OR -1 TO GO BACK ): ";
            cin >> c;
            cout << RESET_TEXT << endl;
            if (c == 1) {
                addtocart();
            }
            else if (c == -1) {
                break;
            }
            else
                cout << "\t\t\t\t\tINVALID ENTRY" << endl;
        } while (c > 1 || c < -1 || c == 0);
    } while (c != -1);
}
void meats() {
    int c;
    ifstream in;
    in.open("meat.txt");
    int l = 0;
    string line;
    while (in >> meat[l] >> price_m[l] >> quantity_m[l]) {
        l++;
    }
    in.close();
    cout << "" << endl;
    cout << RED_TEXT<<"\t\t\t\t\t______________________________________" << endl;
    cout << "\t\t\t\t\t________________MEAT__________________" << endl;
    cout << "" << endl;
    cout << "\t\t\t\t\tNAME\t\tPRICE \t\tWEIGHT" << endl;
    cout << "\t\t\t\t\t______________________________________" <<RESET_TEXT<< endl;
    for (int i = 0; i < 10; i++) {
        if (quantity_m[i] == 0) {
            break;
        }
        cout <<YELLOW_TEXT<< "\t\t\t\t\t" << meat[i] << "\t" << price_m[i] << " rupees " << "\t" << quantity_m[i] << " G/ML " << endl;
        cout << "\t\t\t\t\t______________________________________" << endl;
    }
    do {
        cout << "" << endl;
        cout << "" << endl;
        do {
            cout << "\t\t\t\t\tPRESS 1 TO ADD TO CART ( OR -1 TO GO BACK ): ";
            cin >> c;
            cout << RESET_TEXT << endl;
            if (c == 1) {
                addtocart();
            }
            else if (c == -1) {
                break;
            }
            else
                cout << "\t\t\t\t\tINVALID ENTRY" << endl;
        } while (c > 1 || c < -1 || c == 0);
    } while (c != -1);
}
void frozens() {
    int c;
    ifstream in;
    in.open("frozen.txt");
    int l = 0;
    string line;
    while (in>>frozen[l] >> price_f[l] >> quantity_f[l]) {
        l++;
    }
    in.close();
    cout << "" << endl;
    cout <<RED_TEXT<< "\t\t\t\t\t______________________________________" << endl;
    cout << "\t\t\t\t\t________________FROZEN________________" << endl;
    cout << "" << endl;
    cout << "\t\t\t\t\tNAME\t\tPRICE \t\tWEIGHT" << endl;
    cout << "\t\t\t\t\t______________________________________" <<RESET_TEXT <<endl;
    for (int i = 0; i < 10; i++) {
        if (quantity_f[i] == 0) {
            break;
        }
        cout <<YELLOW_TEXT<< "\t\t\t\t\t" << frozen[i] << "\t" << price_f[i] << " rupees " << "\t" << quantity_f[i] << " G/ML " << endl;
        cout << "\t\t\t\t\t______________________________________" << endl;
    }
    do {
        cout << "" << endl;
        cout << "" << endl;
        do {
            cout << "\t\t\t\t\tPRESS 1 TO ADD TO CART ( OR -1 TO GO BACK ): ";
            cin >> c;
            cout << RESET_TEXT << endl;
            if (c == 1) {
                addtocart();
            }
            else if (c == -1) {
                break;
            }
            else
                cout << "\t\t\t\t\tINVALID ENTRY" << endl;
        } while (c > 1 || c < -1 || c == 0);
    } while (c != -1);
}
void vegies() {
    int c;
    ifstream in;
    in.open("veggies.txt");
    int l = 0;
    string line;
    while (in >> veggies[l] >> price_v[l] >> quantity_v[l]) {
        l++;
    }
    in.close();
    
        cout << "" << endl;
        cout << RED_TEXT << "\t\t\t\t\t______________________________________" << endl;
        cout << "\t\t\t\t\t______________VEGETABLES______________" << endl;
        cout << "" << endl;
        cout << "\t\t\t\t\tNAME\t\tPRICE \t\tWEIGHT" << endl;
        cout << "\t\t\t\t\t______________________________________" << RESET_TEXT << endl;
        for (int i = 0; i < 10; i++) {
            if (quantity_v[i] == 0) {
                break;
            }
            cout << YELLOW_TEXT << "\t\t\t\t\t" << veggies[i] << "\t" << price_v[i] << " rupees " << "\t" << quantity_v[i] << " G/ML " << endl;
            cout << "\t\t\t\t\t______________________________________" << endl;
        }
        do {
            cout << "" << endl;
            cout << "" << endl;
            do {
                cout << "\t\t\t\t\tPRESS 1 TO ADD TO CART ( OR -1 TO GO BACK ): ";
                cin >> c;
                cout << RESET_TEXT << endl;
                if (c == 1) {
                    addtocart();
                }
                else if (c == -1) {
                    break;
                }
                else
                    cout << "\t\t\t\t\tINVALID ENTRY" << endl;
            } while (c > 1 || c < -1 || c == 0);
        } while (c != -1);
    
    }
void temporary_bill() {
    double price = 0, wait = 0;
    for (int i = 0; i < 50; i++) {
        for (int j = 0; j < 50; j++) {
            if (cart2[i] == prod_name[j]) {
                price += quantity2[i]*prod_price[j];
                wait += quantity2[i]*prod_weight[j];
            }
        }
    }
    cout <<BLUE_TEXT<<"\t\t\t\t\t___________________________________" << endl;
    cout << "\t\t\t\t\t                                 " << endl;
    cout << "\t\t\t\t\tTOTAL PRICE = " << price << " PKRS           " << endl;
    cout << "\t\t\t\t\t                                 " << endl;
    cout << "\t\t\t\t\t                                 " << endl;
    cout << "\t\t\t\t\tTOTAL WEIGHT = " << wait << " G             " << endl;
    cout << "\t\t\t\t\t                                 " << endl;
    cout << "\t\t\t\t\t_________________________________" << RESET_TEXT<<endl;
    cout << "" << endl;
}
void checkout() {
    cout << "" << endl;
    cout << "" << endl;
    cout << "\t\t\tENTER YOUR NAME: ";
    getline(cin >> ws, urdumb);
    cout << "\t\t\tENTER YOUR ADDRESS: ";
    getline(cin >> ws, address);
    cout << fixed << setprecision(2); // Set output to display 2 decimal places
    cout << YELLOW_TEXT << "\t\t\t\t\t\t------------------------------------------" << endl;
    cout << "\t\t\t\t\t\t|                 INVOICE                |" << endl;
    cout << "\t\t\t\t\t\t------------------------------------------" << endl;
    cout << "" << endl;
    cout << "\t\t\t SALE PERSON : ADMIN                                         DATE : 14/12/23" << endl;
    cout << YELLOW_TEXT << "\t\t\t-------------------------------------------------------------------------------------------------------" << RESET_TEXT << endl;
    cout << RED_TEXT << "\t\t\tName     " << "        " << "Price " << "        " << "Quantity" << "     " << "Weight   " << "       " << "ID    " << "        " << RESET_TEXT << endl;
    cout << YELLOW_TEXT << "\t\t\t-------------------------------------------------------------------------------------------------------" << RESET_TEXT << endl;
    for (int i = 0; i < 50; i++) {
        for (int j = 0; j < 50; j++) {
            if (cart2[i] == prod_name[j]) {
                isam = prod_name[j];
                qemat = prod_price[j];
                tadad123 = quantity2[i];
                wazan = prod_weight[j];
                product1D = prod_id[j];
                T += (static_cast<double>(quantity2[i]) * qemat);
                TT = T * 0.025;
                TQ += tadad123;
                TW += quantity2[i] * wazan;
                cout << YELLOW_TEXT << "\t\t\t" << b << " -> " << isam << "        " << qemat << "        " << tadad123 << "        " << wazan << " G/ML      " << product1D << "        " << endl;
                cout << YELLOW_TEXT << "\t\t\t-------------------------------------------------------------------------------------------------------" << RESET_TEXT << endl;
                b++;
                break;  // Break out of the inner loop after printing details for the first item
            }
        }
        if (qemat == 0) {
            continue;
        }
    }
    if (T >= 1000 || T <= 2000) {
        disc = 100;
    }
    else if (T >= 3000 || T <= 4000) {
        disc = 300;
    }
    else if (T > 5000 || T < 10000) {
        disc = 500;
    }
    else if (T >= 10000) {
        disc = 500;
        DP = 0;
    }
    GT = T + TT + DP - disc;
    cout << YELLOW_TEXT << "\t\t\t-------------------------------------------------------------------------------------------------------" << RESET_TEXT << endl;
    cout << RED_TEXT << "\t\t\tTOTAL PRICE" << "    " << "TOTAL QUANTITY" << "    " << "TOTAL WEIGHT" << "    " << "GST ( 2.5 %)" << "    " << "DISCOUNT" << "    " << "DELIVERY FEE" << "    " << "GRAND TOTAL" << RESET_TEXT << endl;
    cout << "" << endl;
    cout << GREEN_TEXT << "\t\t\tRS: " << T << "           " << TQ << "         " << TW << " G/ML        " << TT << "         " << disc << "       " << DP << "         " << GT << RESET_TEXT << endl;
    cout << YELLOW_TEXT << "\t\t\t-------------------------------------------------------------------------------------------------------" << RESET_TEXT << endl;
    cout << "" << endl;
    cout << YELLOW_TEXT << "\t\t\tCUSTOMER NAME : " << urdumb << endl;
    cout << "" << endl;
    cout << "\t\t\tADDRESS : " << address << endl;
    cout << "" << endl;
    cout << "" << RESET_TEXT << endl;
    cout << CYAN_TEXT << "\t\t\t\t\t\t\tTERMS & CONDITIONS : " << endl;
    cout << "" << endl;
    cout << "\t\t\tBy placing an order with us, you agree to pay the total amount, including taxs" << endl;
    cout << "\t\t\tWe accept various payment methods.Prices are subject to change without notice." << endl;
    cout << "" << endl;
    cout << "\t\t\tWhile we strive to provide accurate product information, we do not guarantee a" << endl;
    cout << "\t\t\tColors may vary slightly. Check the product descriptions for details." << endl;
    cout << "" << endl;
    cout << "\t\t\tWe respect your privacy. Your personal information is handled securely and in " << endl;
    cout << "" << endl;
    cout << "\t\t\tWe are not liable for indirect, incidental, or consequential damages related a" << endl;
    cout << "\t\t\tOur total liability is limited to the amount paid for the products or services" << endl;
    cout << "" << endl;
    cout << "\t\t\t[SNOW-WHITE GROCERY STORE]" << endl;
    cout << "" << endl;
    cout << "\t\t\t[Ph :23L-6034 & 22L_7667 ]" << endl;
    cout << "" << endl;
    cout << "\t\t\t[Mail : l236034@lhr.nu.edu.pk , l227667@lhr.nu.edu.pk ] " << RESET_TEXT << endl;
    cout << "" << endl;
    cout << "" << endl;
    write_in_file();
    reset();
}
void write_in_file() {
    ofstream out("INVOICE.txt");
    out << "" << endl;
    out << "" << endl;
    out << "" << endl;
    out << "" << endl;
    string isam;
    double wazan = 0, tadad123 = 0, qemat = 0, taxRate = 2.5, TT = 0.0, NT = 0.0, TQ = 0, TW = 0, disc = 0, GT = 0;
    int product1D, b = 1, T = 0;
    double DP = 150;
   out << fixed << setprecision(2); // Set output to display 2 decimal places
   out << "\t\t\t\t\t\t\t\t------------------------------------------" << endl;
   out << "\t\t\t\t\t\t\t\t|                 INVOICE                |" << endl;
   out << "\t\t\t\t\t\t\t\t------------------------------------------" << endl;
   out << "" << endl;
   out << "\t\t\t\t\t SALE PERSON : ADMIN                                         DATE : 14/12/23" << endl;
   out << "\t\t\t\t\t-------------------------------------------------------------------------------------------------------"  << endl;
   out << "\t\t\t\t\tName     " << "        " << "Price " << "        " << "Quantity" << "     " << "Weight   " << "       " << "ID    " << "        " << endl;
   out << "\t\t\t\t\t-------------------------------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < 50; i++) {
        for (int j = 0; j < 50; j++) {
            if (cart2[i] == prod_name[j]) {
                isam = prod_name[j];
                qemat = prod_price[j];
                tadad123 = quantity2[i];
                wazan = prod_weight[j];
                product1D = prod_id[j];
                T += (static_cast<double>(quantity2[i]) * qemat);
                TT = T * 0.025;
                TQ += tadad123;
                TW += quantity2[i] * wazan;

                out << "\t\t\t\t\t" << b << " -> " << isam << "        " << qemat << "        " << tadad123 << "        " << wazan << " G/ML      " << product1D << "        " << endl;
                out << "\t\t\t\t\t-------------------------------------------------------------------------------------------------------" << endl;
                b++;
                break;  // Break out of the inner loop after printing details for the first item
            }
        }

        if (qemat == 0) {
            continue;
        }
    }

    if (T >= 1000 || T <= 2000) {
        disc = 100;
    }
    else if (T >= 3000 || T <= 4000) {
        disc = 300;
    }
    else if (T > 5000 || T < 10000) {
        disc = 500;
    }
    else if (T >= 10000) {
        disc = 500;
        DP = 0;
    }

    GT = T + TT + DP - disc;

    out << "\t\t\t\t\t-------------------------------------------------------------------------------------------------------" << endl;
    out << "\t\t\t\t\tTOTAL PRICE" << "    " << "TOTAL QUANTITY" << "    " << "TOTAL WEIGHT" << "    " << "GST ( 2.5 %)" << "    " << "DISCOUNT" << "    " << "DELIVERY FEE" << "    " << "GRAND TOTAL" << endl;
    out << "" << endl;
    out << "\t\t\t\t\tRS: " << T << "           " << TQ << "         " << TW << " G/ML        " << TT << "         " << disc << "       " << DP << "         " << GT << endl;
    out << "\t\t\t\t\t-------------------------------------------------------------------------------------------------------" << endl;
    out << "" << endl;
    out << "\t\t\t\t\tCUSTOMER NAME : " << urdumb << endl;
    out << "" << endl;
    out << "\t\t\t\t\tADDRESS : " << address << endl;
    out << "" << endl;
    out << "\t\t\t\t\tCONTACT : " << num << endl;
    out << "" << endl;
    out << "\t\t\t\t\t\t\t\t\tTERMS & CONDITIONS : " << endl;
    out << "" << endl;
    out << "\t\t\t\t\tBy placing an order with us, you agree to pay the total amount, including taxs" << endl;
    out << "\t\t\t\t\tWe accept various payment methods.Prices are subject to change without notice." << endl;
    out << "" << endl;
    out << "\t\t\t\t\tWhile we strive to provide accurate product information, we do not guarantee a" << endl;
    out << "\t\t\t\t\tColors may vary slightly. Check the product descriptions for details." << endl;
    out << "" << endl;
    out << "\t\t\t\t\tWe respect your privacy. Your personal information is handled securely and in " << endl;
    out << "" << endl;
    out << "\t\t\t\t\tWe are not liable for indirect, incidental, or consequential damages related a" << endl;
    out << "\t\t\t\t\tOur total liability is limited to the amount paid for the products or services" << endl;
    out << "" << endl;
    out << "\t\t\t\t\t[SNOW-WHITE GROCERY STORE]" << endl;
    out << "" << endl;
    out << "\t\t\t\t\t[Ph :23L-6034 & 22L_7667 ]" << endl;
    out << "" << endl;
    out << "\t\t\t\t\t[Mail : l236034@lhr.nu.edu.pk , l227667@lhr.nu.edu.pk ] " << endl;
    out << "" << endl;
    out << "" << endl;
}
void reset() {
    for (int i = 0; i < 50; i++) {
        for (int j = 0; j < 50; j++) {
            if (cart2[i] == prod_name[j]) {
                if (quantity2[i] == 0) {
                    continue;
                }
                else {
                    prod_quantity[j] -= quantity2[i];
                }
            }
        }
    }

    cartSize = 0;
    ic = 0;

    for (int k = 0; k < 50; k++) {
        cart2[k] = "";
        quantity2[k] = 0;
    }
}
int main() {
   
    inventory();
   
    menu();
   
    return 0;
    system("pause");
}