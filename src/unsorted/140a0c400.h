#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0cd80_0 s_1400016d0_33
#define s_140a0d110_0 s_1400016d0_33
#define s_140a0d2f0_0 s_1400016d0_33
#define s_140a0cd80_37 s_140070be0_32
#define s_140a0d2f0_34 s_140070be0_32
#define s_140a0c400_0 s_1406bbfe0_0
#define s_140a0c400_32 s_1401648f0_34
#define s_140a0c400_35 s_140051d40_34
#define s_140a0c400_38 s_1408b8bd0_35
#define s_140a0c400_39 s_1402ce690_34
#define s_140a0c400_40 s_140001550_33
#define s_140a0c400_41 s_14003d350_38
#define s_140a0c400_42 s_1400019e0_34
#define s_140a0ccc0_34 s_14004d3c0_1
#define s_140a0cd80_34 s_14006d0b0_0
#define s_140a0cd80_35 s_140001440_32
#define s_140a0cd80_36 s_1400019e0_34
#define s_140a0cfb0_32 s_140057970_32
#define s_140a0d020_0 s_1400bf940_32
#define s_140a0d030_32 s_140057970_32
#define s_140a0d0a0_32 s_140057970_32
#define s_140a0d110_34 s_14006d0b0_0
#define s_140a0d110_35 s_1400019e0_34
#define s_140a0d110_36 s_140003730_35
#define s_140a0d110_37 s_1400019e0_34
#define s_140a0d110_38 s_140003730_35
#define s_140a0d110_39 s_1400019e0_34
#define s_140a0d110_40 s_140003730_35
#define s_140a0d2f0_1 s_140026270_2
#define s_140a0d2f0_32 s_140003c30_33
#define s_140a0d2f0_33 s_1400019e0_34

struct s_140a0c400_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0c400_33) == 36, "");
struct s_140a0c400_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[4];
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[12];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[28];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[24];
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[4];
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[104];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[28];
            union { uint32_t f0x160_32; float f0x160_f32; };
            uint8_t _pad_0x164[4];
            uint8_t f0x168_8;
            uint8_t f0x169_8;
            uint8_t f0x16a_8;
            uint8_t f0x16b_8;
            uint8_t f0x16c_8;
            uint8_t f0x16d_8;
            uint8_t _pad_0x16e[1];
            uint8_t f0x16f_8;
            uint8_t f0x170_8;
            uint8_t _pad_0x171[71];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            uint8_t _pad_0x1c0[36];
            uint32_t f0x1e4_32;
            union { uint32_t f0x1e8_32; float f0x1e8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[360];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[362];
            uint16_t f0x16a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0c400_34) == 492, "");
struct s_140a0c400_36 {
    uint8_t _pad_0x0[5684];
    uint32_t f0x1634_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0c400_36) == 5688, "");
struct s_140a0c400_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0c400_37) == 24, "");
struct s_140a0ccc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ccc0_32) == 16, "");
struct s_140a0ccc0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ccc0_33) == 40, "");
struct s_140a0cd80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0cd80_32) == 48, "");
struct s_140a0cd80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0cd80_33) == 24, "");
struct s_140a0d110_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d110_32) == 32, "");
struct s_140a0d110_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d110_33) == 24, "");

struct s_1406bbfe0_0;
struct s_1400016d0_33;
struct s_1400bf940_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140026270_2;

extern uint64_t g_1499a4de8;
extern uint8_t g_1499a4df0[];
extern uint64_t g_1499a4e00;
extern uint8_t g_1499a4e08[];
extern uint64_t g_1499a4e18;
extern uint8_t g_1499a4e20[];

void sub_140a0c400(struct s_140a0c400_0 *a1);
void sub_140a0cca0(struct s_140a0cd80_0 *a1);
int8_t sub_140a0ccc0(uint64_t a1, uint32_t a2);
void sub_140a0cd80(struct s_140a0cd80_0 *a1, uint8_t a2);
void *sub_140a0cfb0(uint32_t a1);
float sub_140a0d020(struct s_140a0d020_0 *a1);
void *sub_140a0d030(uint32_t a1);
void *sub_140a0d0a0(uint32_t a1);
void sub_140a0d110(struct s_140a0d110_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_140a0d2f0(struct s_140a0d2f0_0 *a1, struct s_140a0d2f0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
