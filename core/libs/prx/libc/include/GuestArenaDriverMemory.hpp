#ifndef CORE_LIBS_PRX_LIBC_INCLUDE_GUESTARENADRIVERMEMORY_HPP
#define CORE_LIBS_PRX_LIBC_INCLUDE_GUESTARENADRIVERMEMORY_HPP

#include <cstddef>
#include <cstdint>
#include "prx/libc/include/GuestArena.hpp"

namespace GuestArena {

#ifdef _WIN32
// The PS5 host refuses 0xfe0000000, so the block lives at the top of the guest arena, which is already reserved.
inline constexpr std::uintptr_t AgcDriverMemoryAddress = 0x00000005FFE00000ull + GuestAddressOffset;
#else
inline constexpr std::uintptr_t AgcDriverMemoryAddress = 0x0000000FE0000000ull + GuestAddressOffset;
#endif
inline constexpr std::size_t AgcDriverMemoryBytes = std::size_t{2} << 20;

}

#endif