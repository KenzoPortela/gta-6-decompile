#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145584940_32 s_1404deda0_33

struct s_145584940_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145584940_0) == 76, "");

struct s_145584940_0;

void sub_145584940(struct s_145584940_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
