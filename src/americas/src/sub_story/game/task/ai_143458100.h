#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143458100_32 s_1400016d0_33
#define s_143458100_33 s_1402eb9d0_33

struct s_143458100_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[504];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[204];
    uint32_t f0x39c_32;
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[216];
    uint8_t f0x480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143458100_0) == 1153, "");

struct s_143458100_0;

uint64_t sub_143458100(struct s_143458100_0 *a1);

#ifdef __cplusplus
}
#endif
