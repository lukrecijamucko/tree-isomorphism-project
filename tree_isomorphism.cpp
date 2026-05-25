#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<vector<int>> tree1(n + 1);
        vector<vector<int>> tree2(n + 1);

        for (int i = 0; i < n - 1; i++) {
            int a, b;
            cin >> a >> b;
            tree1[a].push_back(b);
            tree1[b].push_back(a);
        }

        for (int i = 0; i < n - 1; i++) {
            int a, b;
            cin >> a >> b;
            tree2[a].push_back(b);
            tree2[b].push_back(a);
        }

        cout << "TODO\n";
    }

    return 0;
}