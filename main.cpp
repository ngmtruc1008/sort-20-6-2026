#include <iostream>
#include <vector>
using namespace std;

struct ToaDo
{
    double x, y, z;
};

void Nhap(vector<ToaDo>&);
void BSearch(vector<ToaDo>, vector<ToaDo>);
int cmp(ToaDo& , ToaDo&);

int main()
{
    vector<ToaDo> a;
    vector<ToaDo> b;
    Nhap(a);
    Nhap(b);
    BSearch(a,b);
    return 0;
}

void Nhap(vector<ToaDo> &v)
{
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        ToaDo a;
        cin >> a.x >> a.y >> a.z;
        v.push_back(a);
    }
}

int cmp(ToaDo& a, ToaDo& b)
{
    if (a.x != b.x)
        return a.x < b.x ? -1:1;
    if (a.y != b.y)
        return a.y < b.y ? -1:1;
    if (a.z != b.z)
        return a.z < b.z ? -1:1;
    return 0;
}

void BSearch(vector<ToaDo> a, vector<ToaDo> b)
{
    int dem;
    for(int i = 0; i < b.size(); i++)
    {
        int l = 0, r = a.size() - 1;
        dem = 0;
        bool found = false;
        while(l <= r)
        {
            int mid = (l + r) / 2;
            dem++;
            int k = cmp(a[mid],b[i]);
            if (k == 0)
            {
                cout << dem << endl;
                found = true;
                break;
            }
            else if (k == -1)
                l = mid + 1;
            else
                r = mid - 1;
        }
        if(found == false)
            cout << "KHONG" << endl;
    }
}


