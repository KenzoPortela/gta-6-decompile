#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bd550_0 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bd550_0) == 128, "");

struct s_1455bd550_0;

float sub_1455bd550(struct s_1455bd550_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
