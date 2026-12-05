#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b6ec80_34 s_1400016d0_33
#define s_140b6ec80_0 s_140b6b6e0_32
#define s_140b6ec80_32 s_1400095a0_32
#define s_140b6ec80_33 s_140001440_34
#define s_140b6ec80_35 s_140001440_34
#define s_140b6ec80_36 s_140051d40_34
#define s_140b6ec80_37 s_14018f980_34
#define s_140b6ec80_41 s_140053850_35
#define s_140b6ec80_43 s_140002320_36
#define s_140b6ec80_44 s_1400682f0_33
#define s_140b6ec80_45 s_1401506a0_32
#define s_140b6ec80_46 s_1400019e0_34
#define s_140b6ec80_47 s_1401bd830_32
#define s_140b6ec80_48 s_140433960_32

struct s_140b6ec80_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ec80_39) == 44, "");
struct s_140b6ec80_40 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ec80_40) == 32, "");
struct s_140b6ec80_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[40];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ec80_42) == 84, "");
#define s_140b6ec80_38 class_146208640

struct s_140b6b6e0_32;

extern uint8_t g_14ab3cbf8[];
extern uint64_t g_14ab3cc00;

void sub_140b6ec80(struct s_140b6ec80_0 *a1);

#ifdef __cplusplus
}
#endif
