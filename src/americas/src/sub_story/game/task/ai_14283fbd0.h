#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283fbd0_32 s_1400016d0_33
#define s_14283fbd0_33 s_1400705e0_33

struct s_14283fbd0_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[352];
    uint8_t f0x3d0_8;
    uint8_t f0x3d1_8;
    uint8_t _pad_0x3d2[2];
    uint32_t f0x3d4_32;
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283fbd0_0) == 988, "");

struct s_14283fbd0_0;

void sub_14283fbd0(struct s_14283fbd0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
