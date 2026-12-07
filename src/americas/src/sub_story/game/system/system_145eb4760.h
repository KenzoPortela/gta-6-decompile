#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eb4760_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[64];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb4760_1) == 132, "");

struct s_145eb4760_1;

void sub_145eb4760(void *a1, struct s_145eb4760_1 *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
