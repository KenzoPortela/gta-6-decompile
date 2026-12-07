#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408aa630_1 s_1408aa5f0_0
#define s_1408aa6d0_0 s_1408aa5f0_0
#define s_1408aac90_0 s_1408aa5f0_0
#define s_1408aace0_0 s_1408aa5f0_0
#define s_1408aa6d0_32 s_1400262f0_0
#define s_1408aa6d0_33 s_14000b5b0_33
#define s_1408aa6d0_34 s_140001440_34
#define s_1408aace0_32 s_140001440_34

struct s_1408aa5f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[28];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[8];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[96];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[16];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            uint8_t _pad_0x138[4];
            uint8_t f0x13c_8;
            uint8_t f0x13d_8;
            uint8_t f0x13e_8;
            uint8_t _pad_0x13f[1];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t f0x144_8;
            uint8_t f0x145_8;
            uint8_t f0x146_8;
            uint8_t _pad_0x147[5];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint8_t f0x164_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aa5f0_0) == 357, "");
struct s_1408aa630_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aa630_0) == 69, "");
#define s_1408aa6d0_35 class_1462e68f0

struct s_1408aa5f0_0;
struct s_1408aa630_0;
struct s_1408aa5f0_0;
struct s_1408aa5f0_0;
struct s_1408aa5f0_0;
struct s_1408aa5f0_0;

extern const uint8_t g_146752cb0[];

int8_t sub_1408aa5f0(struct s_1408aa5f0_0 *a1);
void sub_1408aa630(struct s_1408aa630_0 *a1, struct s_1408aa630_1 *a2);
__regs_t sub_1408aa6d0(struct s_1408aa6d0_0 *a1);
void sub_1408aac90(struct s_1408aac90_0 *a1);
int8_t sub_1408aace0(struct s_1408aace0_0 *a1);

#ifdef __cplusplus
}
#endif
