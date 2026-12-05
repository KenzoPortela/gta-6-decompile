#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082b840_0 s_1400016d0_33
#define s_14082b930_1 s_1400016d0_33
#define s_14082b930_33 s_14003bf10_33
#define s_14082b930_34 s_14028e6e0_33

struct s_14082b930_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[3261];
    union { uint32_t f0xcd0_32; float f0xcd0_f32; };
    uint8_t _pad_0xcd4[4];
    union { uint32_t f0xcd8_32; float f0xcd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b930_32) == 3292, "");
struct s_14082bf10_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bf10_32) == 44, "");
struct s_14082bf60_0 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[124];
    uint64_t f0x1b8_64;
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bf60_0) == 450, "");

struct class_1463cd210;
struct class_1463cd390;
struct s_1400016d0_33;
struct s_14082bf60_0;

void sub_14082bf10(struct s_14082bf60_0 *a1, uint128_t a2);
void *sub_14082bf60(struct s_14082bf60_0 *a1, float a2);
uint64_t sub_14082bfb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
