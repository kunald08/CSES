#include <iostream>
#include <vector>
#define ll long long
using namespace std;

ll solve(vector<ll> &arr, ll N)
{
    ll cost = 0;
    for (ll i = 1; i < N; i++)
    {
        if (arr[i] < arr[i - 1])
        {
            cost += (arr[i - 1] - arr[i]);
            arr[i] = arr[i - 1];
        }
    }
    return cost;
}

int main()
{
    ll N;
    cin >> N;

    vector<ll> arr(N);

    for (ll i = 0; i < N; i++)
        cin >> arr[i];
    cout << solve(arr, N) << "\n";
    return 0;
}
