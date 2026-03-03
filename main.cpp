class Tuple {
private:
    double x_;
	double y_;
	double z_;
	double w_;

public:
	Tuple(double x, double y, double z, double w) : x_(x), y_(y), z_(z), w_(w) {}

	double x() const { return x_; }
	double y() const { return y_; }
	double z() const { return z_; }
	double w() const { return w_; }
};

