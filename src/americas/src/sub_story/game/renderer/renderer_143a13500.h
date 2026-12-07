#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a13500_32 s_140003fc0_0

struct s_143a13500_1 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a13500_1) == 28, "");

struct s_143a13500_1;

int8_t sub_143a13500(void *a1, struct s_143a13500_1 *a2);

#ifdef __cplusplus
}
#endif
