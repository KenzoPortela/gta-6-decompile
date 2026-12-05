#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14040bfb0_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040bfb0_0) == 32, "");
struct s_14040bfb0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040bfb0_1) == 16, "");

struct s_14040bfb0_0;
struct s_14040bfb0_1;

float sub_14040bfb0(struct s_14040bfb0_0 *a1, struct s_14040bfb0_1 *a2);

#ifdef __cplusplus
}
#endif
