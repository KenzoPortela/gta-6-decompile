#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d32f90_32 s_140052c00_37

struct s_142d32f90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d32f90_0) == 48, "");

struct s_142d32f90_0;

uint64_t sub_142d32f90(struct s_142d32f90_0 *a1);

#ifdef __cplusplus
}
#endif
