#include <iostream>
#include <map>
#include <iomanip>
using namespace std;

class Converter {
    map<string, double> rate;   // base currency = USD
public:
    Converter() {
        // demo rates
        rate["USD"] = 1.0;
        rate["INR"] = 89.0;
        rate["EUR"] = 0.93;
        rate["GBP"] = 0.79;
        rate["JPY"] = 149.0;
    }

    double convert(string from, string to, double amt) {
        if (rate.find(from) == rate.end() || rate.find(to) == rate.end()) {
            cout << "Currency not supported.\n";
            return -1;
        }
        double usd = amt / rate[from];
        return usd * rate[to];
    }

    void showCurrency() {
        cout << "Currencies: ";
        for (auto &c : rate) cout << c.first << " ";
        cout << "\n";
    }
};

string funFact(string c) {
    if (c == "USD") return "1 Big Mac ~ $6";
    if (c == "INR") return "1 Cup Chai ~ ₹10";
    if (c == "EUR") return "Coffee ~ €3";
    if (c == "GBP") return "Bus ticket ~ £2";
    if (c == "JPY") return "Sushi plate ~ ¥500";
    return "";
}

int main() {
    Converter c;
    string from,to;
    double amt;

    cout << "--- Currency Converter ---\n";
    c.showCurrency();

    cout << "From: ";
    cin >> from;
    cout << "To: ";
    cin >> to;
    cout << "Amount: ";
    cin >> amt;

    double result = c.convert(from,to,amt);
    if (result != -1) {
        cout << fixed << setprecision(2);
        cout << amt << " " << from << " = " << result << " " << to << "\n";
        cout << "Fun fact in " << to << ": " << funFact(to) << "\n";
    }
    return 0;

}
