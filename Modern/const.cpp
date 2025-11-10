class Box {
private:
    int width;

public:
    Box(int w) : width(w) {}

    // non-const: allows modification
    int& getWidth() { return width; }

    // const: for const objects (read-only)
    const int& getWidth() const { return width; }
};


int main(){
    Box obj(30);
    obj.getWidth() = 12;
    
    [[maybe_unused]] int& val = obj.getWidth() = 10;
}