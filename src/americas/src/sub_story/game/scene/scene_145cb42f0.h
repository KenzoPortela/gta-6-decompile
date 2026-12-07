#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cb42f0_32 s_140118cb0_49

struct s_145cb42f0_0 {
    uint8_t _pad_0x0[38792];
    uint64_t f0x9788_64;
    uint8_t _pad_0x9790[288];
    uint64_t f0x98b0_64;
    uint8_t f0x98b8_8;
    uint8_t f0x98b9_8;
    uint8_t f0x98ba_8;
    uint8_t f0x98bb_8;
    uint8_t f0x98bc_8;
    uint8_t f0x98bd_8;
    uint8_t f0x98be_8;
    uint8_t f0x98bf_8;
    uint8_t f0x98c0_8;
    uint8_t f0x98c1_8;
    uint8_t _pad_0x98c2[110];
    uint64_t f0x9930_64;
    uint64_t f0x9938_64;
    uint64_t f0x9940_64;
    uint64_t f0x9948_64;
    uint64_t f0x9950_64;
    uint64_t f0x9958_64;
    uint64_t f0x9960_64;
    uint64_t f0x9968_64;
    uint64_t f0x9970_64;
    uint64_t f0x9978_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb42f0_0) == 39296, "");

struct s_145cb42f0_0;

void sub_145cb42f0(struct s_145cb42f0_0 *a1);

#ifdef __cplusplus
}
#endif
