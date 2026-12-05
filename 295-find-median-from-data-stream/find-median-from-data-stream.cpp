class MedianFinder {
public:
priority_queue<int>maxheap;
priority_queue<int,vector<int>,greater<int>>minheap;
   
    void addNum(int num) {
        if(maxheap.size()==0||num<maxheap.top()) maxheap.push(num);
        else minheap.push(num);
        //rearrangement -- make equal size heaps
        if(maxheap.size()==minheap.size()+2){
            minheap.push(maxheap.top());
            maxheap.pop();
        }
        if(minheap.size()==maxheap.size()+2){
            maxheap.push(minheap.top());
            minheap.pop();
        }
    }
    
    double findMedian() {
       if(maxheap.size()>minheap.size()) return maxheap.top(); 
       else if(maxheap.size()<minheap.size()) return minheap.top(); 
       else return (maxheap.top()+minheap.top())/2.0;
    }
};
