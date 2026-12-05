#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b6cb50_40 s_1400016d0_33
#define s_140b6e8e0_0 s_1400016d0_33
#define s_140b6c9d0_0 s_140070be0_32
#define s_140b6ea30_32 s_140070be0_32
#define s_140b6c9d0_32 s_140070be0_33
#define s_140b6d330_0 s_1402dd990_39
#define s_140b6c530_0 s_1406c9bb0_0
#define s_140b6acb0_32 s_140001440_34
#define s_140b6aec0_32 s_140001550_32
#define s_140b6aec0_33 s_140003a10_33
#define s_140b6aec0_34 s_140003a10_33
#define s_140b6b010_32 s_140001440_34
#define s_140b6b6e0_33 s_140001440_34
#define s_140b6b840_32 s_140001440_34
#define s_140b6ba20_32 s_140001440_34
#define s_140b6ba20_35 s_1400019e0_34
#define s_140b6c4c0_32 s_140057970_32
#define s_140b6c6d0_2 s_1400095e0_32
#define s_140b6cb50_32 s_1400c86f0_33
#define s_140b6cb50_33 s_14003d350_38
#define s_140b6cb50_34 s_140003a10_33
#define s_140b6cb50_35 s_1401bd830_32
#define s_140b6cb50_36 s_140003730_35
#define s_140b6cb50_37 s_14003d350_38
#define s_140b6cb50_41 s_1401aded0_32
#define s_140b6cb50_42 s_1400019e0_34
#define s_140b6d360_32 s_140057970_32
#define s_140b6d4a0_33 s_140051d40_34
#define s_140b6d4a0_34 s_1407ccb30_0
#define s_140b6d4a0_35 s_1400019e0_34
#define s_140b6d4a0_36 s_1401004e0_33
#define s_140b6e2c0_32 s_14003d350_38
#define s_140b6e2c0_33 s_1401bd830_32
#define s_140b6e2c0_34 s_140026270_2
#define s_140b6e2c0_35 s_1400019e0_34
#define s_140b6e2c0_36 s_140003a10_33
#define s_140b6e990_1 s_14003d350_38
#define s_140b6e990_32 s_1400019e0_34

struct s_140b6b1d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[48];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[56];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[6];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[66];
            uint16_t f0x4a_16;
            uint8_t _pad1_0x4c[82];
            uint64_t f0x9e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b1d0_0) == 166, "");
struct s_140b6b6e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[8];
            uint8_t f0xbc_8;
            uint8_t f0xbd_8;
            uint8_t f0xbe_8;
            uint8_t f0xbf_8;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t _pad_0xc3[2];
            uint8_t f0xc5_8;
            uint8_t f0xc6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[193];
            uint16_t f0xc1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b6e0_32) == 199, "");
struct s_140b6ba20_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ba20_0) == 166, "");
struct s_140b6ba20_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[68];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ba20_33) == 129, "");
struct s_140b6ba20_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ba20_34) == 64, "");
struct s_140b6c6d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c6d0_0) == 58, "");
struct s_140b6c6d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[36];
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
            uint8_t f0x4f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c6d0_1) == 80, "");
struct s_140b6c6d0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c6d0_32) == 56, "");
struct s_140b6c9d0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c9d0_33) == 96, "");
struct s_140b6cb50_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint8_t f0x428_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6cb50_38) == 1065, "");
struct s_140b6cb50_39 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6cb50_39) == 80, "");
struct s_140b6d400_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[44];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[114];
            uint16_t f0x72_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6d400_0) == 120, "");
struct s_140b6d4a0_32 {
    uint8_t _pad_0x0[3158];
    uint8_t f0xc56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6d4a0_32) == 3159, "");
struct s_140b6df90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6df90_0) == 120, "");
struct s_140b6e990_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[65];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[2];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6e990_0) == 101, "");
struct s_140b6ea30_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[144];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[72];
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[15];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ea30_0) == 328, "");

struct s_140b6b1d0_0;
struct s_140b6ba20_0;
struct s_1406c9bb0_0;
struct s_140b6c6d0_0;
struct s_140b6c6d0_1;
struct s_1400095e0_32;
struct s_140070be0_32;
struct s_1402dd990_39;
struct s_140b6d400_0;
struct s_140b6df90_0;
struct s_1400016d0_33;
struct s_140b6e990_0;
struct s_14003d350_38;
struct s_140b6ea30_0;

extern uint64_t g_148527e38;
extern uint64_t g_148527e40;
extern uint64_t g_1499a43b0;
extern uint16_t g_1499a43b8;
extern uint64_t g_1499ab8d0;
extern uint8_t g_1499ab8d8[];
extern uint32_t g_149de8384;
extern uint8_t g_149de83c8[];
extern uint8_t g_149de87a4[];
extern uint8_t g_149de8858[];
extern uint32_t g_149de9fa4;
extern uint8_t g_149dea008[];
extern uint32_t g_149dea5b4;
extern uint8_t g_149dea5c0[];
extern uint32_t g_149deb2c4;
extern uint8_t g_149deb314[];
extern uint32_t g_149deb7d4;
extern uint8_t g_149deb810[];
extern uint32_t g_149debbe4;
extern uint8_t g_149debbe8[];
extern uint8_t g_149df2ca0[];
extern uint64_t g_149df2ca8;
extern uint32_t g_149df2cb4;
extern uint8_t g_149df2cb8[];
extern uint16_t g_149df2cba;
extern uint64_t g_149df2cc0;
extern uint8_t g_149df6624[];
extern uint32_t g_149df70a0;
extern uint8_t g_149df70b0[];
extern uint64_t g_14a942b60;
extern uint8_t g_14a942ba0[];
extern uint64_t g_14a942bb0;
extern uint32_t g_14aaec058;
extern uint32_t g_14aaec05c;

void sub_140b6ab70(void);
void sub_140b6abf0(void);
void sub_140b6ac50(void);
int32_t sub_140b6acb0(void);
int32_t sub_140b6ad50(void);
void sub_140b6adf0(void);
void *sub_140b6aec0(void);
uint128_t sub_140b6af60(void *a1, void *a2, void *a3);
int32_t sub_140b6b010(void);
void sub_140b6b0e0(void);
void sub_140b6b1d0(struct s_140b6b1d0_0 *a1);
int32_t sub_140b6b470(void);
void sub_140b6b590(void *a1, float a2, void *a3);
int32_t sub_140b6b6e0(void);
int32_t sub_140b6b840(void);
void sub_140b6ba20(struct s_140b6ba20_0 *a1);
void *sub_140b6c4c0(uint32_t a1);
void sub_140b6c530(struct s_140b6c530_0 *a1);
uint128_t sub_140b6c670(void *a1, void *a2);
uint64_t sub_140b6c690(uint32_t a1);
void sub_140b6c6d0(struct s_140b6c6d0_0 *a1, struct s_140b6c6d0_1 *a2, struct s_140b6c6d0_2 *a3);
uint64_t sub_140b6c9d0(struct s_140b6c9d0_0 *a1);
void sub_140b6cb50(void);
int8_t sub_140b6d330(struct s_140b6d330_0 *a1, uint32_t a2);
void *sub_140b6d360(void *a1, uint8_t a2);
void sub_140b6d3f0(void *a1, void *a2, uint8_t a3);
struct s_140b6d400_0 *sub_140b6d400(struct s_140b6d400_0 *a1, uint64_t a2);
int32_t sub_140b6d4a0(void);
struct s_140b6df90_0 *sub_140b6df90(struct s_140b6df90_0 *a1);
void sub_140b6dfd0(void *a1, void *a2, void *a3);
void sub_140b6e090(void *a1, void *a2);
int32_t sub_140b6e2c0(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint8_t a16, uint32_t a17, uint8_t a18, uint8_t a19, uint8_t a20, uint32_t a21, uint32_t a22, uint64_t a23, uint64_t a24, uint32_t a25, uint64_t a26, uint8_t a27, uint8_t a28, uint32_t a29, uint8_t a30, uint8_t a31, uint32_t a32);
int32_t sub_140b6e8e0(struct s_140b6e8e0_0 *a1, uint64_t a2, void *a3);
struct s_140b6e990_0 *sub_140b6e990(struct s_140b6e990_0 *a1, struct s_140b6e990_1 *a2);
int8_t sub_140b6ea30(struct s_140b6ea30_0 *a1);

#ifdef __cplusplus
}
#endif
