#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401cd8e0_33 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cd8e0_33) == 140, "");
#define s_1401cd8e0_32 class_146303640
#define s_1401cd8e0_2 class_146528800

#define s_1401cd8e0_2 class_146528800
struct class_146528800;

uint64_t sub_1401cd8e0(uint128_t a1, uint64_t a2, struct s_1401cd8e0_2 *a3);

#ifdef __cplusplus
}
#endif
