#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412e02e0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e02e0_0) == 69, "");

struct s_1412e02e0_0;

void sub_1412e02e0(struct s_1412e02e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
