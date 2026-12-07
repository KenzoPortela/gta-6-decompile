#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14085b250_32 s_1400016d0_33
#define s_14085b400_32 s_1400016d0_33
#define s_14085bb70_1 s_1400016d0_33
#define s_14085d930_0 s_1400016d0_33
#define s_14085bb10_32 s_14002fc40_0
#define s_14085db40_0 s_1403d42b0_32
#define s_14085dc90_32 s_1404e9720_34
#define s_14085c620_0 s_1406b8eb0_0
#define s_14085b400_1 s_14085b250_1
#define s_14085b4d0_0 s_14085b250_1
#define s_14085bca0_1 s_14085b250_1
#define s_14085d1e0_0 s_14085b250_1
#define s_14085b470_0 s_140040480_32
#define s_14085b840_32 s_140003340_39
#define s_14085b840_34 s_1400019e0_34
#define s_14085b840_35 s_140014c60_34
#define s_14085b840_36 s_1401f7500_123
#define s_14085bb10_33 s_140050480_35
#define s_14085bb70_32 s_14001b020_1
#define s_14085bb70_33 s_140057970_32
#define s_14085bca0_2 s_14006e3c0_1
#define s_14085d1e0_32 s_14085bca0_32
#define s_14085c370_1 s_14085c140_2
#define s_14085c570_1 s_14085c140_2
#define s_14085c6b0_1 s_14085c140_2
#define s_14085c7c0_1 s_14085c140_2
#define s_14085c970_0 s_14085c140_2
#define s_14085cd80_1 s_14085c140_2
#define s_14085dc90_0 s_14085c140_2
#define s_14085c140_32 s_14085bca0_32
#define s_14085cd80_32 s_14085c140_32
#define s_14085c140_33 s_14003aff0_32
#define s_14085c460_32 s_140057970_32
#define s_14085ca30_32 s_140001440_34
#define s_14085d1e0_3 s_140004550_0
#define s_14085d1e0_33 s_140032520_53
#define s_14085d1e0_34 s_140101200_32
#define s_14085d770_32 s_140001550_32
#define s_14085d770_33 s_140001550_33
#define s_14085d930_32 s_1404856e0_32
#define s_14085d930_33 s_140050480_35
#define s_14085da80_32 s_140001140_32
#define s_14085ddc0_1 s_140753860_1
#define s_143c4d900_1 s_14085b250_1

#define FD_SLOTS_class_1465382e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465382e0_vtbl { FD_SLOTS_class_1465382e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465382e0_vtbl) == 64, "");
#define FD_SLOTS_class_1465375a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465375a0_vtbl { FD_SLOTS_class_1465375a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465375a0_vtbl) == 72, "");
#define FD_FIELDS_class_1465382e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[12]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[20]; \
            uint64_t f0x3d_64; \
            uint8_t _pad_0x45[27]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[8]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[8]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            uint16_t f0x94_16; \
            uint8_t f0x96_8; \
            uint8_t _pad_0x97[1]; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[108]; \
            uint32_t f0x74_32; \
            uint8_t _pad1_0x78[8]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint8_t _pad1_0x90[4]; \
            uint32_t f0x94_32; \
            uint8_t _pad1_0x98[12]; \
            uint32_t f0xa4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[134]; \
            uint64_t f0x8e_64; \
            uint8_t _pad2_0x96[15]; \
            uint64_t f0xa5_64; \
        }; \
    };
struct class_1465382e0 { union { struct class_1465382e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465382e0 
#ifdef __cplusplus
float vf6(); int32_t sub_143c4d620(void *a2, uint64_t a3, uint64_t a4, uint64_t a5); int32_t sub_143c4e4b0(); int32_t vf1(); int32_t vf2(); int8_t sub_143c4d560(struct s_14085b250_1 *a2, struct s_14085b680_0 *a3, uint64_t a4); int8_t vf7(struct s_14085dee0_1 *a2, struct s_140753860_32 *a3, struct s_14085bca0_32 *a4, uint64_t a5); uint64_t vf4(struct s_14085b250_1 *a2, uint64_t a3, uint64_t a4); void sub_14085ddc0(struct s_140753860_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6); void sub_14085e2e0(void *a2, void *a3, void *a4, uint32_t a5); void sub_14085e2e0(void *a2, void *a3, void *a4, uint32_t a5, uint64_t x1); void sub_143c4cc10(void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6); void sub_143c4ccf0(void *a2, void *a3, void *a4, uint32_t a5); void sub_143c4ccf0(void *a2, void *a3, void *a4, uint32_t a5, uint64_t x1); void sub_143c4cdc0(void *a2, struct s_14085dee0_1 *a3, struct s_140753860_32 *a4, uint64_t a5, uint64_t a6); void sub_143c4cf60(void *a2, void *a3, struct s_140001440_32 *a4, uint64_t a5); void sub_143c4cf60(void *a2, void *a3, struct s_140001440_32 *a4, uint64_t a5, uint64_t x1); void sub_143c4d480(void *a2, void *a3, void *a4); void sub_143c4dc50(struct s_14085b250_1 *a2, void *a3, uint128_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465382e0) == 173, "");
#define FD_FIELDS_class_1465375a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[75]; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[8]; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[4]; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[4]; \
            uint32_t f0xa4_32; \
            uint8_t _pad_0xa8[8]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[20]; \
            uint64_t f0xcc_64; \
            uint8_t _pad_0xd4[4]; \
            uint32_t f0xd8_32; \
            uint8_t f0xdc_8; \
            uint8_t _pad_0xdd[259]; \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[4]; \
            union { uint64_t f0x1e8_64; struct class_1465f6180 *f0x1e8_p; }; \
            uint64_t f0x1f0_64;  \
            union { uint64_t f0x1f8_64; struct class_1465374c0 *f0x1f8_p; }; \
            union { uint32_t f0x200_32; float f0x200_f32; }; \
            uint32_t f0x204_32; \
            uint32_t f0x208_32; \
            uint32_t f0x20c_32; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint8_t f0x218_8; \
            uint8_t f0x219_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[172]; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            uint8_t _pad1_0xb8[328]; \
            uint64_t f0x200_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[173]; \
            uint64_t f0xb5_64; \
        }; \
    };
struct class_1465375a0 { union { struct class_1465375a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465375a0 
#ifdef __cplusplus
int32_t sub_143c52980(void *a2); int32_t vf7(); int8_t vf2(); int8_t vf3(struct s_14085c460_1 *a2); int8_t vf4(); int8_t vf5(void *a2); struct class_1465375a0 * ctor(struct class_1465374c0 *a2); struct class_1465375a0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf6(); void dtor(); void sub_1410bc960(); void sub_143c51d70(void *a2); void sub_143c52810(float a2, void *a3, int32_t a4, uint64_t a5); void sub_143c53b30(uint64_t a2); void sub_143c53bd0(); void sub_143c53d00();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465375a0) == 538, "");
struct s_14085b250_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[488];
            uint64_t f0x1f0_64;
            uint8_t _pad_0x1f8[56];
            union { uint32_t f0x230_32; float f0x230_f32; };
            uint8_t f0x234_8;
            uint8_t _pad_0x235[1];
            uint8_t f0x236_8;
            uint8_t f0x237_8;
            uint8_t _pad_0x238[24];
            uint8_t f0x250_8;
            uint8_t _pad_0x251[3];
            uint32_t f0x254_32;
            uint8_t _pad_0x258[24];
            union { uint32_t f0x270_32; float f0x270_f32; };
            union { uint32_t f0x274_32; float f0x274_f32; };
            union { uint32_t f0x278_32; float f0x278_f32; };
            union { uint32_t f0x27c_32; float f0x27c_f32; };
            uint8_t _pad_0x280[16];
            union { uint32_t f0x290_32; float f0x290_f32; };
            union { uint32_t f0x294_32; float f0x294_f32; };
            uint32_t f0x298_32;
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            uint32_t f0x2a4_32;
            uint8_t _pad_0x2a8[20];
            uint32_t f0x2bc_32;
            uint32_t f0x2c0_32;
            uint8_t _pad_0x2c4[116];
            uint64_t f0x338_64;
            uint64_t f0x340_64;
            uint8_t _pad_0x348[24];
            uint64_t f0x360_64;
            uint32_t f0x368_32;
            uint32_t f0x36c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[656];
            uint64_t f0x290_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b250_1) == 880, "");
struct s_14085b4d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[116];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b4d0_32) == 168, "");
struct s_14085b680_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b680_0) == 53, "");
struct s_14085b840_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b840_0) == 76, "");
struct s_14085b840_33 {
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[236];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b840_33) == 832, "");
struct s_14085bb70_0 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
    uint8_t _pad_0x65[299];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[24];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    uint32_t f0x1b8_32;
    uint8_t f0x1bc_8;
    uint8_t f0x1bd_8;
    uint8_t _pad_0x1be[2];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[20];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[12];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[36];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[28];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[4];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    uint8_t _pad_0x240[4];
    union { uint32_t f0x244_32; float f0x244_f32; };
    union { uint32_t f0x248_32; float f0x248_f32; };
    uint8_t f0x24c_8;
    uint8_t f0x24d_8;
    uint8_t f0x24e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085bb70_0) == 591, "");
struct s_14085bca0_32 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[3];
    uint8_t f0x117_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085bca0_32) == 280, "");
struct s_14085bca0_33 {
    uint8_t _pad_0x0[624];
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085bca0_33) == 632, "");
struct s_14085c140_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[456];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[61];
    uint8_t f0x235_8;
    uint8_t f0x236_8;
    uint8_t _pad_0x237[257];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c140_2) == 840, "");
struct s_14085c460_1 {
    uint8_t _pad_0x0[632];
    union { uint32_t f0x278_32; float f0x278_f32; };
    uint8_t _pad_0x27c[52];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c460_1) == 689, "");
struct s_14085ca30_1 {
    uint8_t _pad_0x0[692];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca30_1) == 696, "");
struct s_14085d930_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[684];
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d930_34) == 776, "");
struct s_14085ddc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[53];
    uint64_t f0x3d_64;
    uint8_t _pad_0x45[27];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ddc0_0) == 152, "");
#define s_14085c6b0_32 class_146537470
#define s_14085c370_0 class_1465374c0
#define s_14085c570_0 class_1465374c0
#define s_14085c6b0_0 class_1465374c0
#define s_14085cd80_0 class_146537530
#define s_14085dc90_1 class_1465382e0

struct class_146537470;
struct class_1465374c0;
struct class_146537530;
struct class_1465375a0;
struct class_1465382e0;
struct s_14085b250_1;
struct s_14085b250_1;
struct s_140040480_32;
struct s_14085b250_1;
struct s_14085b680_0;
struct s_14085b840_0;
struct s_14085bb70_0;
struct s_1400016d0_33;
struct s_14085b250_1;
struct s_14006e3c0_1;
struct s_14085c140_2;
struct s_14085c140_2;
struct s_14085c460_1;
struct s_14085c140_2;
struct s_1406b8eb0_0;
struct s_14085c140_2;
struct s_14085c140_2;
struct s_14085c140_2;
struct s_14085ca30_1;
struct s_14085c140_2;
struct s_14085b250_1;
struct s_140004550_0;
struct s_1400016d0_33;
struct s_1403d42b0_32;
struct s_14085c140_2;
struct s_140753860_1;
struct s_14085b250_1;

extern const uint8_t g_146369a78[];
extern const uint8_t g_1465382e0[];
extern const uint8_t g_14675a918[];
extern uint8_t g_1492d8110[];
extern v128_t g_1492d8120;
extern uint32_t g_1492d8130;

void sub_14085b470(struct s_14085b470_0 *a1);
void sub_14085b4d0(struct s_14085b4d0_0 *a1);
void sub_14085b680(struct s_14085b680_0 *a1);
void sub_14085b840(struct s_14085b840_0 *a1);
void sub_14085bac0(void *a1, void *a2);
int8_t sub_14085bae0(uint32_t a1);
int8_t sub_14085bb10(uint32_t a1);
void sub_14085bb70(struct s_14085bb70_0 *a1, struct s_14085bb70_1 *a2);
int32_t sub_14085c370(struct class_1465374c0 *a1, struct s_14085c370_1 *a2, uint64_t a3);
void sub_14085c3e0(void *a1, void *a2, void *a3);
int8_t sub_14085c570(struct class_1465374c0 *a1, struct s_14085c570_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_14085c620(struct s_14085c620_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_14085c6b0(struct class_1465374c0 *a1, struct s_14085c6b0_1 *a2, uint64_t a3);
int32_t sub_14085c7c0(struct class_146537470 *a1, struct s_14085c7c0_1 *a2, uint64_t a3);
uint64_t sub_14085c970(struct s_14085c970_0 *a1, struct class_1465382e0 *a2);
void sub_14085ca20(void *a1);
void sub_14085ca30(void *a1, struct s_14085ca30_1 *a2);
void sub_14085d1e0(struct s_14085d1e0_0 *a1, void *a2, void *a3, struct s_14085d1e0_3 *a4, uint64_t a5, uint32_t a6);
int8_t sub_14085d760(void *a1, uint32_t a2);
void *sub_14085d770(uint64_t a1);
void sub_14085d800(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14085d890(void *a1, void *a2, void *a3);
float sub_14085d930(struct s_14085d930_0 *a1, uint128_t a2);
void sub_14085da80(void *a1, uint8_t a2, uint32_t a3, void *a4);
uint64_t sub_14085db40(struct s_14085db40_0 *a1, void *a2, void *a3, uint64_t a4);
uint64_t sub_14085dc90(struct s_14085dc90_0 *a1, struct class_1465382e0 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
