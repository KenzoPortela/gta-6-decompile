#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408febf0_32 s_1400b5480_35
#define s_1408febf0_33 s_1400b5480_35

struct s_1408febf0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[65];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[18];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408febf0_0) == 144, "");

struct s_1408febf0_0;

void *sub_1408febf0(struct s_1408febf0_0 *a1);

#ifdef __cplusplus
}
#endif
