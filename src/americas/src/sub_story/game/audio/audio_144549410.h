#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144549410_35 s_14018d860_36
#define s_144549410_32 s_14018e5b0_0
#define s_144549410_0 s_140835770_34

struct s_144549410_34 {
    uint8_t _pad_0x0[1484];
    union { uint32_t f0x5cc_32; float f0x5cc_f32; };
    uint8_t _pad_0x5d0[4];
    union { uint32_t f0x5d4_32; float f0x5d4_f32; };
    uint8_t _pad_0x5d8[24];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    uint8_t _pad_0x5f4[52];
    union { uint32_t f0x628_32; float f0x628_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144549410_34) == 1580, "");
#define s_144549410_33 class_1465fb480

struct s_140835770_34;

void sub_144549410(struct s_144549410_0 *a1);

#ifdef __cplusplus
}
#endif
