#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba19b0_0 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[68];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[8];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[60];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba19b0_0) == 192, "");

struct s_143ba19b0_0;

uint128_t sub_143ba19b0(struct s_143ba19b0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
