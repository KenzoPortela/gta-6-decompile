#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401113a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401113a0_0) == 52, "");

struct s_1401113a0_0;

uint64_t sub_1401113a0(struct s_1401113a0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
