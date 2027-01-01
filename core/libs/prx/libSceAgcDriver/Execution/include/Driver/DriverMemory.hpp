#ifndef CORE_LIBS_PRX_LIBSCEAGCDRIVER_EXECUTION_INCLUDE_DRIVER_DRIVERMEMORY_HPP
#define CORE_LIBS_PRX_LIBSCEAGCDRIVER_EXECUTION_INCLUDE_DRIVER_DRIVERMEMORY_HPP

#if defined(__APPLE__) || defined(_WIN32)

#include <cstdint>
#ifdef _WIN32
#include "prx/libc/include/GuestArenaDriverMemory.hpp"
#endif

namespace AgcDriver::DriverDetail {

constexpr std::uint64_t Ps5DriverMemoryBase = 0xfe0000000ull;
constexpr std::uint64_t MacOsDriverMemoryBase = 0xee0000000ull;
constexpr std::uint64_t DriverMemorySpan = 2u << 20u;
#ifdef _WIN32
constexpr std::uint64_t HostDriverMemoryBase = GuestArena::AgcDriverMemoryAddress;
#else
constexpr std::uint64_t HostDriverMemoryBase = MacOsDriverMemoryBase;
#endif

constexpr std::uint64_t RetargetPs5DriverMemory(std::uint64_t address) {
    return address >= Ps5DriverMemoryBase && address - Ps5DriverMemoryBase < DriverMemorySpan ? address - Ps5DriverMemoryBase + HostDriverMemoryBase : address;
}

}

#endif

#endif