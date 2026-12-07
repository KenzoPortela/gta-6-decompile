#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140baae30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[108];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baae30_0) == 200, "");

struct s_140baae30_0;

void sub_140baae30(struct s_140baae30_0 *a1);

#ifdef __cplusplus
}
#endif
