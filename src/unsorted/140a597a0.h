#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a597a0_0 s_140008a30_3
#define s_140a597a0_2 s_1401994f0_36

struct s_140a597a0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a597a0_1) == 48, "");

struct s_140008a30_3;
struct s_140a597a0_1;
struct s_1401994f0_36;

float sub_140a597a0(struct s_140a597a0_0 *a1, struct s_140a597a0_1 *a2, struct s_140a597a0_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
