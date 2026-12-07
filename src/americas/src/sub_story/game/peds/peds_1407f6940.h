#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1407f6fc0_0 s_1400016d0_33
#define s_1407f8720_32 s_1400016d0_33
#define s_1407f7990_1 s_1400196d0_0
#define s_1407f7d00_0 s_1400196d0_0
#define s_1407f7380_1 s_1400b3550_1
#define s_1407f76c0_1 s_1407f6940_32
#define s_1407f6940_33 s_140001440_32
#define s_1407f6940_34 s_140001440_34
#define s_1407f6940_36 s_140001440_32
#define s_1407f6940_37 s_140001440_32
#define s_1407f6940_38 s_140003c30_33
#define s_1407f6940_39 s_1402018a0_1
#define s_1407f7000_0 s_1407f6f70_0
#define s_1407f7090_0 s_1407f6f70_0
#define s_1407f7090_32 s_14007c4d0_32
#define s_1407f7160_32 s_140001440_32
#define s_1407f7160_33 s_1401eac70_34
#define s_1407f7240_2 s_140025f40_2
#define s_1407f7240_3 s_140025f40_2
#define s_1407f7380_2 s_140225b60_1
#define s_1407f7380_3 s_140225b60_1
#define s_1407f7380_32 s_1402018a0_1
#define s_1407f74d0_2 s_1402018a0_1
#define s_1407f74d0_3 s_14012ea30_0
#define s_1407f75a0_32 s_140771180_32
#define s_1407f8050_2 s_1407f7860_0
#define s_1407f8050_32 s_1407f7860_32
#define s_1407f7860_33 s_140008a30_3
#define s_1407f7990_32 s_140001440_32
#define s_1407f7990_35 s_140007340_32
#define s_1407f7d60_33 s_140088aa0_34
#define s_1407f7e50_32 s_140001440_34
#define s_1407f7ed0_0 s_140001440_32
#define s_1407f7ed0_2 s_1404e8800_32
#define s_1407f7ed0_34 s_140003730_35
#define s_1407f7ed0_35 s_140001440_34
#define s_1407f7ed0_36 s_1404e8800_32
#define s_1407f7fd0_1 s_1402018a0_1
#define s_1407f8050_1 s_1402018a0_1
#define s_1407f8050_33 s_1404b1080_1
#define s_1407f8720_35 s_1401a19d0_32
#define s_1407f8af0_32 s_140007210_32
#define s_1407f8bd0_32 s_140001440_32
#define s_1407f8bd0_33 s_140003c30_33
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1466a5a40 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1466a5a40_vtbl { FD_SLOTS_class_1466a5a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5a40_vtbl) == 112, "");
#define FD_FIELDS_class_1466a5a40 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[148]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint8_t _pad_0x120[56]; \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint8_t _pad_0x168[48]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint8_t f0x1bc_8; \
            uint8_t _pad_0x1bd[1]; \
            uint8_t f0x1be_8; \
            uint8_t _pad_0x1bf[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[360]; \
            uint64_t f0x198_64; \
            uint8_t _pad1_0x1a0[28]; \
            uint32_t f0x1bc_32; \
        }; \
    };
struct class_1466a5a40 { union { struct class_1466a5a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5a40 
#ifdef __cplusplus
struct class_1466a5a40 * ctor(struct class_146542b90 *a2, void *a3); struct class_1466a5a40 * vf3(uint32_t a2); uint64_t vf13(void *a2); uint64_t vf6(uint64_t a2); void ctor_2(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5a40) == 448, "");
struct s_1407f6940_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[224];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint16_t f0x104_16;
            uint8_t _pad_0x106[46];
            uint64_t f0x134_64;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t _pad_0x150[224];
            uint64_t f0x230_64;
            uint64_t f0x238_64;
            union { uint32_t f0x240_32; float f0x240_f32; };
            uint16_t f0x244_16;
            uint8_t _pad_0x246[46];
            uint64_t f0x274_64;
            uint8_t _pad_0x27c[4];
            uint64_t f0x280_64;
            uint64_t f0x288_64;
            uint8_t f0x290_8;
            uint8_t f0x291_8;
            uint8_t f0x292_8;
            uint16_t f0x293_16;
            uint8_t f0x295_8;
            uint8_t f0x296_8;
            uint8_t _pad_0x297[1];
            uint8_t f0x298_8;
            uint8_t f0x299_8;
            uint8_t f0x29a_8;
            uint8_t _pad_0x29b[21];
            uint64_t f0x2b0_64;
            uint64_t f0x2b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[640];
            uint16_t f0x290_16;
            uint8_t _pad1_0x292[2];
            uint8_t f0x294_8;
            uint32_t f0x295_32;
            uint16_t f0x299_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6940_32) == 704, "");
struct s_1407f6940_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[170];
    uint8_t f0xca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6940_35) == 203, "");
struct s_1407f6940_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[76];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6940_40) == 200, "");
struct s_1407f6f70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[80];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t f0xc2_8;
    uint8_t f0xc3_8;
    uint8_t _pad_0xc4[1];
    uint8_t f0xc5_8;
    uint8_t f0xc6_8;
    uint8_t f0xc7_8;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[1];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[440];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6f70_0) == 720, "");
struct s_1407f7160_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7160_1) == 10, "");
struct s_1407f7240_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[312];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7240_32) == 648, "");
struct s_1407f7240_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7240_33) == 52, "");
struct s_1407f7240_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7240_34) == 52, "");
struct s_1407f7380_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7380_0) == 72, "");
struct s_1407f75a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f75a0_0) == 24, "");
struct s_1407f76c0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f76c0_2) == 32, "");
struct s_1407f7860_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7860_0) == 32, "");
struct s_1407f7860_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7860_32) == 42, "");
struct s_1407f7990_0 {
    uint8_t _pad_0x0[197];
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[5];
    uint8_t f0xcb_8;
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7990_0) == 240, "");
struct s_1407f7990_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[5];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7990_3) == 112, "");
struct s_1407f7990_33 {
    uint8_t _pad_0x0[7848];
    uint32_t f0x1ea8_32;
    uint8_t _pad_0x1eac[4];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[4168];
    uint64_t f0x2f00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7990_33) == 12040, "");
struct s_1407f7990_34 {
    uint8_t _pad_0x0[928];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    uint8_t _pad_0x3a4[4];
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[36];
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[16];
    uint32_t f0x3e4_32;
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[144];
    uint8_t f0x484_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7990_34) == 1157, "");
struct s_1407f7d60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7d60_32) == 40, "");
struct s_1407f7ed0_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7ed0_32) == 1640, "");
struct s_1407f7ed0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7ed0_33) == 144, "");
struct s_1407f8050_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8050_0) == 32, "");
struct s_1407f8720_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8720_33) == 7864, "");
struct s_1407f8720_34 {
    uint8_t _pad_0x0[524];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[736];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[4];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8720_34) == 1280, "");
#define s_1407f7490_0 class_14633ab50
#define s_1407f74b0_0 class_14633ab50
#define s_1407f6940_0 class_1466a5a40
#define s_1407f7160_0 class_1466a5a40
#define s_1407f7240_0 class_1466a5a40
#define s_1407f76c0_0 class_1466a5a40
#define s_1407f7e50_0 class_1466a5a40
#define s_1407f8720_0 class_1466a5a40

struct class_1462e6510;
#define s_1400746e0_0 class_146699e40
struct class_146699e40;
#define s_140210930_0 class_14633aab0
struct class_14633aab0;
#define s_14025cea0_0 class_14633aab0
struct class_14633aab0;
#define s_14042fa70_0 class_14633aab0
struct class_14633aab0;
#define s_1407f6940_0 class_1466a5a40
struct class_1466a5a40;
struct s_1407f6f70_0;
struct s_1400016d0_33;
struct s_1407f6f70_0;
struct s_1407f6f70_0;
#define s_1407f7160_0 class_1466a5a40
struct class_1466a5a40;
struct s_1407f7160_1;
#define s_1407f7240_0 class_1466a5a40
struct class_1466a5a40;
struct s_140025f40_2;
struct s_140025f40_2;
struct s_1407f7380_0;
struct s_1400b3550_1;
struct s_140225b60_1;
struct s_140225b60_1;
#define s_1407f7490_0 class_14633ab50
struct class_14633ab50;
#define s_1407f74b0_0 class_14633ab50
struct class_14633ab50;
struct s_1402018a0_1;
struct s_14012ea30_0;
struct s_1407f75a0_0;
#define s_1407f76c0_0 class_1466a5a40
struct class_1466a5a40;
struct s_1407f6940_32;
struct s_1407f76c0_2;
struct s_1407f7860_0;
struct s_1407f7990_0;
struct s_1400196d0_0;
struct s_1407f7990_3;
struct s_1400196d0_0;
#define s_1407f7e50_0 class_1466a5a40
struct class_1466a5a40;
struct s_140001440_32;
struct s_1404e8800_32;
struct s_1402018a0_1;
struct s_1407f8050_0;
struct s_1402018a0_1;
struct s_1407f7860_0;
#define s_1407f8720_0 class_1466a5a40
struct class_1466a5a40;
#define s_140e614e0_0 class_14667eea0
struct class_14667eea0;
struct s_140214df0_32;
#define s_145403d10_0 class_14667eea0
struct class_14667eea0;

extern const v256_t g_146182d80;
extern const uint8_t g_1466a57a8[];
extern const uint8_t g_1466a5ab4[];
extern const uint8_t g_1466a5ab8[];
extern const uint8_t g_1466a5abc[];
extern const uint8_t g_1466a5ac0[];
extern const uint8_t g_1466a5ac4[];
extern const uint8_t g_1466a5ac8[];
extern const uint8_t g_1466a5acc[];
extern const uint8_t g_1466a5ad0[];
extern const uint8_t g_1466a5ad4[];

int8_t sub_1407f6940(struct s_1407f6940_0 *a1);
void sub_1407f6f70(struct s_1407f6f70_0 *a1);
int8_t sub_1407f6fc0(struct s_1407f6fc0_0 *a1, void *a2);
void sub_1407f7000(struct s_1407f7000_0 *a1, uint8_t a2);
void sub_1407f7090(struct s_1407f7090_0 *a1, uint8_t a2);
void sub_1407f7160(struct s_1407f7160_0 *a1, struct s_1407f7160_1 *a2, uint64_t a3, uint64_t a4);
void sub_1407f7240(struct s_1407f7240_0 *a1, void *a2, struct s_1407f7240_2 *a3, struct s_1407f7240_3 *a4);
float sub_1407f7340(struct s_144db7a60_0 *a1, float a2, float a3);
void sub_1407f7380(struct s_1407f7380_0 *a1, struct s_1407f7380_1 *a2, struct s_1407f7380_2 *a3, struct s_1407f7380_3 *a4, uint8_t a5, uint8_t a6);
void sub_1407f7480(struct s_140210930_0 *a1, uint32_t a2, uint8_t a3);
void sub_1407f7490(struct s_1407f7490_0 *a1, uint128_t a2);
void sub_1407f74b0(struct s_1407f74b0_0 *a1, uint8_t a2);
void sub_1407f74d0(uint64_t a1, uint8_t a2, struct s_1407f74d0_2 *a3, struct s_1407f74d0_3 *a4);
void sub_1407f7590(struct s_14042fa70_0 *a1, uint32_t a2, uint128_t a3);
int8_t sub_1407f75a0(struct s_1407f75a0_0 *a1);
void sub_1407f76c0(struct s_1407f76c0_0 *a1, struct s_1407f76c0_1 *a2, struct s_1407f76c0_2 *a3);
void sub_1407f7860(struct s_1407f7860_0 *a1, void *a2, void *a3);
void sub_1407f7930(uint32_t a1);
void sub_1407f7990(struct s_1407f7990_0 *a1, struct s_1407f7990_1 *a2, struct s_140e614e0_0 *a3, struct s_1407f7990_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_1407f7d00(struct s_1407f7d00_0 *a1, struct s_145403d10_0 *a2, void *a3, uint128_t a4);
int32_t sub_1407f7d60(uint32_t a1);
uint128_t sub_1407f7db0(uint128_t a1, float a2, float a3);
uint64_t sub_1407f7e50(struct s_1407f7e50_0 *a1);
void *sub_1407f7ed0(struct s_1407f7ed0_0 *a1, uint32_t a2, struct s_1407f7ed0_2 *a3, uint8_t a4);
void sub_1407f7fd0(uint64_t a1, struct s_1407f7fd0_1 *a2, uint128_t a3);
void sub_1407f8040(struct s_14025cea0_0 *a1, uint32_t a2, uint8_t a3);
void sub_1407f8050(struct s_1407f8050_0 *a1, struct s_1407f8050_1 *a2, struct s_1407f8050_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
void sub_1407f8720(struct s_1407f8720_0 *a1);
void sub_1407f8af0(struct class_1462e6510 *a1);
void sub_1407f8bd0(struct s_144db7a60_0 *a1, struct s_1400746e0_0 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
