#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14026b0d0_0 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[8];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[20];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026b0d0_0) == 65, "");

struct s_14026b0d0_0;

uint64_t sub_14026b0d0(struct s_14026b0d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
