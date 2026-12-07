#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c5930_32 s_1400016d0_33
#define s_1418c6080_33 s_1400016d0_33
#define s_1418c5b60_0 s_140789fe0_0
#define s_1418c5b80_0 s_140789fe0_0
#define s_1418c5b80_36 s_140789fe0_34
#define s_1418c6080_0 s_1418c5930_0
#define s_1418c6e30_0 s_1418c5930_0
#define s_1418c5930_34 s_1404376b0_34
#define s_1418c5b80_2 s_1400668b0_32
#define s_1418c5b80_32 s_1400095a0_32
#define s_1418c5b80_35 s_140066dc0_40
#define s_1418c6080_34 s_140057960_0
#define s_1418c6080_35 s_140350c70_33
#define s_1418c6080_36 s_1400b6b50_32
#define s_1418c6080_39 s_1400afd30_0
#define s_1418c6e30_1 s_140079d80_33
#define s_1418c6e30_33 s_140759060_34
#define s_1418c6e30_34 s_1400be700_32
#define s_1418c6e30_35 s_1400be700_32
#define s_1418c6e30_36 s_1411ad4e0_1
#define s_1418c6e30_37 s_140049ac0_43
#define s_1418c6e30_38 s_140050480_35
#define s_1418c6e30_39 s_1404376b0_34

struct s_1418c5930_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5930_0) == 87, "");
struct s_1418c5930_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5930_33) == 376, "");
struct s_1418c5b80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5b80_33) == 16, "");
struct s_1418c5b80_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5b80_34) == 40, "");
struct s_1418c6080_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6080_32) == 48, "");
struct s_1418c6080_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[1];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6080_37) == 186, "");
struct s_1418c6080_38 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[48];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6080_38) == 145, "");
struct s_1418c6e30_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6e30_32) == 432, "");

struct s_1418c5930_0;
struct s_140789fe0_0;
struct s_140789fe0_0;
struct s_1400668b0_32;
struct s_1418c5930_0;
struct s_1418c5930_0;
struct s_140079d80_33;

extern uint8_t g_149090448;

void sub_1418c5930(struct s_1418c5930_0 *a1);
int8_t sub_1418c5b60(struct s_1418c5b60_0 *a1);
void sub_1418c5b80(struct s_1418c5b80_0 *a1, void *a2, struct s_1418c5b80_2 *a3);
int8_t sub_1418c6080(struct s_1418c6080_0 *a1, void *a2, uint64_t a3, uint128_t a4);
void sub_1418c6e30(struct s_1418c6e30_0 *a1, struct s_1418c6e30_1 *a2);

#ifdef __cplusplus
}
#endif
