#include <cstdio>
#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/joy.hpp"

class ControllerNode : public rclcpp::Node
{
public:
  ControllerNode(const rclcpp::NodeOptions & options)
  : Node("controller_node", options)
  {
    RCLCPP_INFO(this->get_logger(), "hello world controller package");
  }
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::NodeOptions options;
  auto node = std::make_shared<ControllerNode>(options);
  RCLCPP_INFO(node->get_logger(), "hello world controller package");
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
