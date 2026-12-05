#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140acc9a0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[176];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[4];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9a0_0) == 300, "");

struct s_140acc9a0_0;

uint64_t sub_140acc9a0(struct s_140acc9a0_0 *a1);

#ifdef __cplusplus
}
#endif
