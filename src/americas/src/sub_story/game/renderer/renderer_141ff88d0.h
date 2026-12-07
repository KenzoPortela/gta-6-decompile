#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ff88d0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[704];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint8_t _pad_0x2dc[48];
    uint8_t f0x30c_8;
    uint8_t f0x30d_8;
    uint8_t _pad_0x30e[1];
    uint8_t f0x30f_8;
    uint8_t _pad_0x310[1];
    uint8_t f0x311_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff88d0_0) == 786, "");

struct s_141ff88d0_0;

__regs_t sub_141ff88d0(struct s_141ff88d0_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
