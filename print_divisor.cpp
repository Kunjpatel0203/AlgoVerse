
using namespace std;

// Write your printDivisors function here
void printDivisors(int n) {
    vector<int> ls;

    // 6 * 6 <= 36
    // 7 * 7 <= 36 false
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            ls.push_back(i);
            if ((n / i) != i) {
                ls.push_back(n / i);
            }
        }
    }

    sort(ls.begin(), ls.end());
    for (auto it : ls)
        cout << it << " ";
}
