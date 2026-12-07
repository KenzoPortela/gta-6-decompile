#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fe360_3 s_140013e80_32
#define s_1454fe360_1 s_1404b6850_0
#define s_1454fe360_2 s_141192570_2
#define s_1454fe360_32 s_140001440_34
#define s_1454fe360_33 s_1400019e0_34
#define s_1454fe360_34 s_140001550_33
#define s_1454fe360_35 s_140014250_35

struct s_1454fe360_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[18];
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fe360_0) == 103, "");

struct s_1454fe360_0;
struct s_1404b6850_0;
struct s_141192570_2;
struct s_140013e80_32;

void sub_1454fe360(struct s_1454fe360_0 *a1, struct s_1454fe360_1 *a2, struct s_1454fe360_2 *a3, struct s_1454fe360_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
