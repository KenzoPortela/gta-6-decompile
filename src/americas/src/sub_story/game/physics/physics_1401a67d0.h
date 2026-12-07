#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a67d0_32 s_14002cd70_0
#define s_1401a67d0_37 s_14002eb40_35
#define s_1401a67d0_36 s_140038650_32
#define s_1401a67d0_33 s_1400d1530_41
#define s_1401a67d0_34 s_1401184e0_32
#define s_1401a67d0_35 s_14000e2a0_37
#define s_1401a67d0_38 s_1401184e0_32
#define s_1401a67d0_40 s_1401184e0_32

struct s_1401a67d0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[219];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a67d0_39) == 252, "");
#define s_1401a67d0_0 class_14653e240

#define s_1401a67d0_0 class_14653e240
struct class_14653e240;

extern const v256_t g_1461615a0;
extern const uint8_t g_14616e520[];
extern const uint8_t g_14653e420[];

void sub_1401a67d0(struct s_1401a67d0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
