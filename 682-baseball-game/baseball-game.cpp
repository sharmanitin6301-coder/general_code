class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector <int> a;
        for(int i=0;i<operations.size();i++){
                if(operations[i]=="C"){
                    a.pop_back();
                }
                else if(operations[i]=="D"){
                    int k = a[a.size()-1];
                    k = 2*k;
                    a.push_back(k);
                }
                 else if(operations[i]=="+"){
                    int p = a[a.size()-1]+a[a.size()-2];
                    a.push_back(p);
                }
                else {
                    int m = stoi(operations[i]);
                    a.push_back(m);
                }
        }
        int sum = 0;
        for(int j=0;j<a.size();j++){
                sum = sum + a[j];
        }
        return sum;
    }
};