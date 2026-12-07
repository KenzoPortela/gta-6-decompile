#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8a0e0_0 s_1400016d0_33

struct s_141b8a0e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5256];
    uint32_t f0x1490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8a0e0_32) == 5268, "");
struct s_141b8a0e0_33 {
    uint8_t _pad_0x0[4504];
    uint32_t f0x1198_32;
    uint8_t _pad_0x119c[20];
    uint32_t f0x11b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8a0e0_33) == 4532, "");

struct s_1400016d0_33;

int8_t sub_141b8a0e0(struct s_141b8a0e0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
