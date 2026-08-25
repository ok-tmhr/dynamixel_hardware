#ifndef DYNAMIXEL_HARDWARE__VISIBILITY_CONTROL_H_
#define DYNAMIXEL_HARDWARE__VISIBILITY_CONTROL_H_

// This logic was borrowed (then namespaced) from the examples on the gcc wiki:
//     https://gcc.gnu.org/wiki/Visibility

#if defined _WIN32 || defined __CYGWIN__
  #ifdef __GNUC__
    #define DYNAMIXEL_HARDWARE_EXPORT __attribute__ ((dllexport))
    #define DYNAMIXEL_HARDWARE_IMPORT __attribute__ ((dllimport))
  #else
    #define DYNAMIXEL_HARDWARE_EXPORT __declspec(dllexport)
    #define DYNAMIXEL_HARDWARE_IMPORT __declspec(dllimport)
  #endif
  #ifdef DYNAMIXEL_HARDWARE_BUILDING_LIBRARY
    #define DYNAMIXEL_HARDWARE_PUBLIC DYNAMIXEL_HARDWARE_EXPORT
  #else
    #define DYNAMIXEL_HARDWARE_PUBLIC DYNAMIXEL_HARDWARE_IMPORT
  #endif
  #define DYNAMIXEL_HARDWARE_PUBLIC_TYPE DYNAMIXEL_HARDWARE_PUBLIC
  #define DYNAMIXEL_HARDWARE_LOCAL
#else
  #define DYNAMIXEL_HARDWARE_EXPORT __attribute__ ((visibility("default")))
  #define DYNAMIXEL_HARDWARE_IMPORT
  #if __GNUC__ >= 4
    #define DYNAMIXEL_HARDWARE_PUBLIC __attribute__ ((visibility("default")))
    #define DYNAMIXEL_HARDWARE_LOCAL  __attribute__ ((visibility("hidden")))
  #else
    #define DYNAMIXEL_HARDWARE_PUBLIC
    #define DYNAMIXEL_HARDWARE_LOCAL
  #endif
  #define DYNAMIXEL_HARDWARE_PUBLIC_TYPE
#endif

#endif  // DYNAMIXEL_HARDWARE__VISIBILITY_CONTROL_H_
