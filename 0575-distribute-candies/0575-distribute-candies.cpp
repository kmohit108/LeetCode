class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();
        int half=n/2;
        set<int> s;
        for(int i=0; i<n; i++){
            s.insert(candyType[i]);
        }
        if(s.size()>=half){
            return half;
        }
        else return s.size();

    }
};