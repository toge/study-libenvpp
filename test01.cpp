/**
 * @file test01.cpp
 * @author toge (toge.mail@gmail.com)
 * @brief
 * @version 0.1
 * @date 2025-10-16
 *
 * @copyright Copyright (c) 2025 toge(toge.mail@gmail.com)
 *
 */

#include <iostream>
#include <libenvpp/detail/get.hpp>

#include "libenvpp/env.hpp"

auto main([[maybe_unused]] int argc, [[maybe_unused]] char* argv[]) -> int {
  std::cout << std::boolalpha;
  std::cin.tie(nullptr);
  std::ios_base::sync_with_stdio(false);

  auto home_env = env::get<std::string>("HOME1");
  if (home_env) {
    std::cout << "HOME1: " << *home_env << "\n";
  } else {
    std::cout << "HOME1 is not set : " << home_env.error().what() << "\n";
  }

  return 0;
}
