#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fbcb80_0 s_14036ec40_0
#define s_140fbcb80_32 s_1400decc0_0

struct s_140fbcb80_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcb80_1) == 15160, "");
struct s_140fbcbe0_32 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[9];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcbe0_32) == 54, "");
#define s_140fbcbe0_0 class_1466985d0

struct class_1466985d0;
struct s_140fbcb80_1;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

uint64_t sub_140fbcb80(struct class_1466985d0 *a1, struct s_140fbcb80_1 *a2);
int8_t sub_140fbcbe0(struct class_1466985d0 *a1);
uint64_t sub_140fbcc00(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
