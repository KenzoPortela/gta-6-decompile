#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0a0c0_32 s_1400016d0_33
#define s_140a0a0c0_37 s_1400016d0_33
#define s_140a0ac60_0 s_1400016d0_33
#define s_140a0ae50_0 s_1400016d0_33
#define s_140a0aef0_1 s_1400016d0_33
#define s_140a0afd0_1 s_1400016d0_33
#define s_140a0b0a0_32 s_1400016d0_33
#define s_140a0b1b0_1 s_1400016d0_33
#define s_140a0b460_1 s_1400016d0_33
#define s_140a0aa20_0 s_14002cd70_0
#define s_140a0a0c0_33 s_140754e20_0
#define s_140a0aef0_32 s_140754e20_0
#define s_140a0b0a0_33 s_140754e20_0
#define s_140a0b400_32 s_140754e20_0
#define s_140a0a0c0_34 s_140001440_34
#define s_140a0a0c0_35 s_140001440_32
#define s_140a0a0c0_38 s_1409a12c0_33
#define s_140a0a0c0_39 s_140001440_32
#define s_140a0a0c0_41 s_140127da0_36
#define s_140a0a0c0_43 s_140001440_32
#define s_140a0a0c0_44 s_140001440_32
#define s_140a0a0c0_45 s_14006d0b0_0
#define s_140a0a0c0_46 s_140001440_32
#define s_140a0a0c0_47 s_1401a5f20_33
#define s_140a0a0c0_48 s_1401a5f20_33
#define s_140a0a0c0_49 s_140001440_32
#define s_140a0aa40_32 s_1400016d0_32
#define s_140a0ad50_32 s_14000b5b0_33
#define s_140a0afd0_16 s_1400b64e0_34
#define s_140a0afd0_32 s_1400b64e0_34
#define s_140a0b400_0 s_140a0b1b0_0
#define s_140a0b460_0 s_140a0b1b0_0
#define s_140a0b1b0_32 s_140001550_32
#define s_140a0b1b0_33 s_1400044d0_16
#define s_140a0b1b0_34 s_140003a10_33
#define s_140a0b1b0_35 s_140315c00_34
#define s_140a0b1b0_36 s_140003a10_33
#define s_140a0b460_32 s_140080b90_33
#define s_140a0b460_33 s_14000e2a0_37
#define s_144fe47a0_0 s_1400016d0_33

struct s_140a0a0c0_36 {
    uint8_t _pad_0x0[2264];
    uint32_t f0x8d8_32;
    uint8_t _pad_0x8dc[20];
    uint8_t f0x8f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0a0c0_36) == 2289, "");
struct s_140a0a0c0_40 {
    uint8_t _pad_0x0[386];
    uint8_t f0x182_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0a0c0_40) == 387, "");
struct s_140a0a0c0_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint32_t f0x214_32;
            uint32_t f0x218_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint64_t f0x214_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[535];
            uint8_t f0x217_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0a0c0_42) == 540, "");
struct s_140a0ac80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint16_t f0x5c_16;
            uint8_t f0x5e_8;
            uint8_t _pad_0x5f[1];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[4];
            uint32_t f0x84_32;
            uint16_t f0x88_16;
            uint8_t f0x8a_8;
            uint8_t _pad_0x8b[5];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[19];
            uint64_t f0xe0_64;
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[7];
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t f0xf5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
            uint8_t _pad1_0x7c[108];
            uint32_t f0xe8_32;
            uint8_t _pad1_0xec[8];
            uint16_t f0xf4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ac80_0) == 246, "");
struct s_140a0ad50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[48];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint16_t f0x4c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ad50_0) == 79, "");
struct s_140a0b1b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[168];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[8];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[92];
            uint64_t f0x130_64;
            uint16_t f0x138_16;
            uint16_t f0x13a_16;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint8_t _pad_0x158[80];
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[364];
            uint64_t f0x318_64;
            uint8_t _pad_0x320[88];
            uint32_t f0x378_32;
            uint8_t _pad_0x37c[4];
            uint32_t f0x380_32;
            uint8_t _pad_0x384[48];
            uint32_t f0x3b4_32;
            uint8_t _pad_0x3b8[96];
            uint32_t f0x418_32;
            uint8_t _pad_0x41c[76];
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[76];
            uint32_t f0x4b8_32;
            uint8_t _pad_0x4bc[780];
            uint32_t f0x7c8_32;
            uint8_t _pad_0x7cc[4];
            uint32_t f0x7d0_32;
            uint8_t _pad_0x7d4[28];
            uint8_t f0x7f0_8;
            uint8_t f0x7f1_8;
            uint8_t _pad_0x7f2[2];
            uint8_t f0x7f4_8;
            uint8_t _pad_0x7f5[5];
            uint8_t f0x7fa_8;
            uint8_t _pad_0x7fb[217];
            union { uint32_t f0x8d4_32; float f0x8d4_f32; };
            uint8_t _pad_0x8d8[208];
            uint8_t f0x9a8_8;
            uint8_t f0x9a9_8;
            uint8_t _pad_0x9aa[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
            uint8_t _pad1_0xc4[855];
            uint32_t f0x41b_32;
            uint8_t _pad1_0x41f[76];
            uint32_t f0x46b_32;
            uint8_t _pad1_0x46f[76];
            uint32_t f0x4bb_32;
            uint8_t _pad1_0x4bf[817];
            uint64_t f0x7f0_64;
            uint8_t _pad1_0x7f8[2];
            uint16_t f0x7fa_16;
            uint8_t _pad1_0x7fc[428];
            uint64_t f0x9a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0b1b0_0) == 2480, "");
#define s_140a0ab20_0 class_1463ba0c0
#define s_140a0abc0_0 class_1463ba0c0
#define s_140a0aef0_0 class_1463ba0c0
#define s_140a0afd0_0 class_1463ba0c0
#define s_140a0b0a0_0 class_1463ba0c0
#define s_140a0ae50_32 class_1463e5de0

struct class_1463ba0c0;
struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_140a0ac80_0;
struct s_140a0ad50_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_149090019;
extern uint32_t g_149090074;
extern uint8_t g_14abbf40a[];

uint64_t sub_140a0aa10(struct s_144fe47a0_0 *a1);
int8_t sub_140a0aa20(struct s_140a0aa20_0 *a1, uint8_t a2);
int8_t sub_140a0aa40(void);
void *sub_140a0aa60(uint32_t a1);
void sub_140a0aad0(struct class_1463ba0c0 *a1, struct s_140a0aef0_1 *a2, uint64_t a3);
int32_t sub_140a0ab20(struct class_1463ba0c0 *a1);
uint64_t sub_140a0ab90(struct s_144fe47a0_0 *a1);
int8_t sub_140a0abc0(struct class_1463ba0c0 *a1, uint8_t a2);
int8_t sub_140a0ac40(struct s_140a0ac60_0 *a1);
uint64_t sub_140a0ac60(struct s_140a0ac60_0 *a1);
int32_t sub_140a0ac80(struct s_140a0ac80_0 *a1);
int32_t sub_140a0ad50(struct s_140a0ad50_0 *a1);
int32_t sub_140a0ade0(struct s_140a0ae50_0 *a1);
int32_t sub_140a0ae50(struct s_140a0ae50_0 *a1, uint32_t a2);
int8_t sub_140a0aef0(struct class_1463ba0c0 *a1, struct s_140a0aef0_1 *a2);
int8_t sub_140a0af80(uint32_t a1, uint32_t a2);
void sub_140a0afd0(struct class_1463ba0c0 *a1, struct s_140a0afd0_1 *a2, struct s_140a0ae50_0 *a3);
uint64_t sub_140a0b030(uint32_t a1, uint8_t a2, uint8_t a3, struct s_140a0ae50_0 *a4);
int32_t sub_140a0b0a0(struct class_1463ba0c0 *a1, uint8_t a2);
uint64_t sub_140a0b1b0(struct class_1463ba0c0 *a1, struct s_140a0b1b0_1 *a2, uint64_t a3);
int8_t sub_140a0b400(struct class_1463ba0c0 *a1);
uint64_t sub_140a0b460(struct class_1463ba0c0 *a1, struct s_140a0b460_1 *a2);

#ifdef __cplusplus
}
#endif
