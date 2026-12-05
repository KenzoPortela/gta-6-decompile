#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406bd310_34 s_1400016d0_33
#define s_1406bd890_0 s_1400016d0_33
#define s_1406be130_32 s_1400016d0_33
#define s_1406be2d0_32 s_1400016d0_33
#define s_1406beec0_0 s_1400016d0_33
#define s_1406bf610_0 s_1400016d0_33
#define s_1406bf9c0_32 s_1400016d0_33
#define s_1406bd840_0 s_14002fc40_0
#define s_1406bd7c0_0 s_140030d60_0
#define s_1406bd800_0 s_140030d60_0
#define s_1406bd310_32 s_1401013c0_1
#define s_1406bd760_1 s_1401013c0_1
#define s_1406bd9e0_1 s_1401013c0_1
#define s_1406be4a0_1 s_1401013c0_1
#define s_1406bee30_33 s_140117d30_32
#define s_1406bd310_0 s_14011c7b0_0
#define s_1406bd760_0 s_14011c7b0_0
#define s_1406bd9e0_0 s_14011c7b0_0
#define s_1406be4a0_0 s_14011c7b0_0
#define s_1406bed60_0 s_14011c7b0_0
#define s_1406bf980_0 s_14011c7b0_0
#define s_1406bd310_33 s_140437720_33
#define s_1406bd890_1 s_140437720_33
#define s_1406bd9e0_32 s_140437720_33
#define s_1406be4a0_33 s_140437720_33
#define s_1406bd310_35 s_1400019e0_34
#define s_1406bd890_32 s_1405cc360_34
#define s_1406bd890_33 s_140003c30_33
#define s_1406be130_0 s_1406bd930_0
#define s_1406be2d0_0 s_1406bd930_0
#define s_1406bedd0_0 s_1406bd930_0
#define s_1406bf9c0_0 s_1406bd930_0
#define s_1406bd930_32 s_1400019e0_34
#define s_1406bd9d0_0 s_140567160_37
#define s_1406bd9e0_33 s_1406bd310_36
#define s_1406bdcd0_32 s_140001440_32
#define s_1406be130_33 s_140003340_34
#define s_1406be130_34 s_140001440_32
#define s_1406be2d0_33 s_140001440_32
#define s_1406be4a0_32 s_140003340_34
#define s_1406be4a0_36 s_1400019e0_34
#define s_1406be4a0_37 s_140001440_34
#define s_1406be4a0_38 s_1400019e0_34
#define s_1406be4a0_39 s_140001440_34
#define s_1406be4a0_40 s_1400019e0_34
#define s_1406be4a0_41 s_140001440_34
#define s_1406be4a0_42 s_1400019e0_34
#define s_1406becd0_32 s_1401d71a0_32
#define s_1406bedd0_1 s_14048a690_39
#define s_1406bee30_2 s_14000b5b0_32
#define s_1406bee30_32 s_140003c30_33
#define s_1406bee30_34 s_14004cb50_0
#define s_1406bee30_35 s_14003d350_38
#define s_1406beec0_2 s_1406beec0_1
#define s_1406beec0_32 s_14001b020_1
#define s_1406bf9c0_33 s_1406bd310_36
#define s_1406bf9c0_34 s_1400019e0_34
#define s_144ead8e0_0 s_1400016d0_33

struct s_1406bd310_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[632];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd310_36) == 664, "");
struct s_1406bd740_0 {
    uint8_t _pad_0x0[4924];
    uint32_t f0x133c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd740_0) == 4928, "");
struct s_1406bd930_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[41];
            uint64_t f0x7d_64;
            uint8_t _pad_0x85[19];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[8];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint8_t f0xd0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint8_t f0x80_8;
            uint8_t _pad1_0x81[55];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad1_0xc8[4];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd930_0) == 209, "");
struct s_1406bdcd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[16];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[147];
    uint8_t f0x16b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdcd0_0) == 364, "");
struct s_1406bed20_1 {
    uint8_t _pad_0x0[86];
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bed20_1) == 88, "");
struct s_1406beec0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[6];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[1];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406beec0_1) == 108, "");
struct s_1406bf380_0 {
    uint8_t _pad_0x0[5476];
    union { uint32_t f0x1564_32; float f0x1564_f32; };
    uint8_t _pad_0x1568[5696];
    uint32_t f0x2ba8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bf380_0) == 11180, "");
struct s_1406bf840_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bf840_1) == 57, "");
struct s_1406bf840_2 {
    uint8_t _pad_0x0[86];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[7];
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[1];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bf840_2) == 108, "");
#define s_1406be4a0_34 class_1462e6510
#define s_1406be4a0_35 class_1463e5de0

struct s_14011c7b0_0;
struct s_1406bd740_0;
struct s_14011c7b0_0;
struct s_1401013c0_1;
struct s_140030d60_0;
struct s_140030d60_0;
struct s_14002fc40_0;
struct s_1400016d0_33;
struct s_140437720_33;
struct s_1406bd930_0;
struct s_140567160_37;
struct s_14011c7b0_0;
struct s_1401013c0_1;
struct s_1406bdcd0_0;
struct s_1406bd930_0;
struct s_1406bd930_0;
struct s_14011c7b0_0;
struct s_1401013c0_1;
struct s_1406bed20_1;
struct s_14011c7b0_0;
struct s_1406bd930_0;
struct s_14048a690_39;
struct s_14000b5b0_32;
struct s_1400016d0_33;
struct s_1406beec0_1;
struct s_1406beec0_1;
struct s_1406bf380_0;
struct s_1400016d0_33;
struct s_1406bf840_1;
struct s_1406bf840_2;
struct s_14011c7b0_0;
struct s_1406bd930_0;
struct s_1400016d0_33;

extern uint64_t g_1498c1588;

int32_t sub_1406bd310(struct s_1406bd310_0 *a1);
void sub_1406bd740(struct s_1406bd740_0 *a1, uint32_t a2);
void sub_1406bd750(void *a1, uint128_t a2);
void sub_1406bd760(struct s_1406bd760_0 *a1, struct s_1406bd760_1 *a2);
uint128_t sub_1406bd7c0(struct s_1406bd7c0_0 *a1, float a2, float a3);
uint128_t sub_1406bd800(struct s_1406bd800_0 *a1, float a2, float a3);
void sub_1406bd840(struct s_1406bd840_0 *a1, uint32_t a2);
int32_t sub_1406bd890(struct s_1406bd890_0 *a1, struct s_1406bd890_1 *a2);
uint64_t sub_1406bd930(struct s_1406bd930_0 *a1);
void sub_1406bd9d0(struct s_1406bd9d0_0 *a1);
void sub_1406bd9e0(struct s_1406bd9e0_0 *a1, struct s_1406bd9e0_1 *a2, uint32_t a3);
void sub_1406bdcd0(struct s_1406bdcd0_0 *a1, uint128_t a2);
uint128_t sub_1406be130(struct s_1406be130_0 *a1, uint32_t a2);
float sub_1406be2d0(struct s_1406be2d0_0 *a1, uint32_t a2);
int8_t sub_1406be4a0(struct s_1406be4a0_0 *a1, struct s_1406be4a0_1 *a2);
uint128_t sub_1406becb0(void *a1, void *a2);
uint128_t sub_1406becc0(void *a1);
int8_t sub_1406becd0(uint32_t a1);
void *sub_1406becf0(void);
void sub_1406bed20(uint32_t a1, struct s_1406bed20_1 *a2);
uint64_t sub_1406bed60(struct s_1406bed60_0 *a1, void *a2, uint32_t a3, struct s_1406bee30_2 *a4);
void sub_1406beda0(struct s_144ead8e0_0 *a1, void *a2, struct s_1406bf840_2 *a3);
void sub_1406bedd0(struct s_1406bedd0_0 *a1, struct s_1406bedd0_1 *a2);
uint64_t sub_1406bee30(uint32_t a1, uint32_t a2, struct s_1406bee30_2 *a3);
int32_t sub_1406beec0(struct s_1406beec0_0 *a1, struct s_1406beec0_1 *a2, struct s_1406beec0_2 *a3);
void sub_1406bf380(struct s_1406bf380_0 *a1, float a2);
__regs_t sub_1406bf610(struct s_1406bf610_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_1406bf840(struct s_144ead8e0_0 *a1, struct s_1406bf840_1 *a2, struct s_1406bf840_2 *a3);
uint64_t sub_1406bf940(struct s_1406bf980_0 *a1, struct s_1406bee30_2 *a2, uint32_t a3);
uint64_t sub_1406bf980(struct s_1406bf980_0 *a1, struct s_1406bf840_1 *a2, uint32_t a3, struct s_1406bee30_2 *a4);
uint64_t sub_1406bf9c0(struct s_1406bf9c0_0 *a1);

#ifdef __cplusplus
}
#endif
