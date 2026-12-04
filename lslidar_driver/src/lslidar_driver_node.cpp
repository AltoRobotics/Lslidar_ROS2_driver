#include "lslidar_driver/lslidar_driver.h"
#include "std_msgs/msg/string.h"

using namespace lslidar_driver;
int main(int argc, char **argv) {
    // SIGINT/SIGTERM: the rclcpp signal handler shuts the context down, the reader threads see
    // rclcpp::ok() false and the driver destructor joins them
    rclcpp::init(argc, argv);
    auto node = std::make_shared<lslidar_driver::LslidarDriver>();
    if (!node->initialize()) {
        LS_ERROR << "cannot initialize lslidar driver." << LS_END;
        return 0;
    }

    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
