#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403cb710_2 s_1400016d0_33
#define s_1403cb710_38 s_1400016d0_33
#define s_1403cce30_32 s_1400016d0_33
#define s_1403cd040_1 s_1400016d0_33
#define s_1403cdfc0_1 s_1400016d0_33
#define s_1403cf390_2 s_1400016d0_33
#define s_1403cdc30_33 s_14002cd70_0
#define s_1403cc9d0_2 s_14002fc40_0
#define s_1403cd9c0_2 s_14002fc40_0
#define s_1403ce290_1 s_14002fc40_0
#define s_1403ccb60_0 s_140030170_0
#define s_1403cce30_0 s_140030170_0
#define s_1403cd450_36 s_140030170_0
#define s_1403cfa30_0 s_140030170_0
#define s_1403cb710_3 s_1400f5540_0
#define s_1403cd9c0_1 s_1400f5540_0
#define s_1403cdc30_2 s_1400f5540_0
#define s_1403cea20_0 s_1400f5540_0
#define s_1403cf390_3 s_1400f5540_0
#define s_1403cc960_1 s_14026bba0_0
#define s_1403cc9d0_32 s_14026bba0_0
#define s_1403cce30_34 s_14026bba0_0
#define s_1403cd450_37 s_14026bba0_0
#define s_1403cce30_1 s_140341340_1
#define s_1403cd040_2 s_140341340_1
#define s_1403cf390_34 s_1403cb710_33
#define s_1403cb710_34 s_140003340_34
#define s_1403cffb0_0 s_1403cb710_36
#define s_1403cffb0_32 s_1403cb710_41
#define s_1403cb710_42 s_140052c00_37
#define s_1403cca60_32 s_14006a130_0
#define s_1403ccaa0_32 s_140007b80_0
#define s_1403ccbc0_32 s_1400947e0_0
#define s_1403cce30_33 s_1400ce2c0_32
#define s_1403cd410_2 s_140060340_1
#define s_1403cd450_1 s_140030e90_1
#define s_1403cd450_32 s_140007210_32
#define s_1403cd450_33 s_14004ef80_32
#define s_1403cd450_35 s_140003340_34
#define s_1403cdfc0_0 s_140218480_32
#define s_1403cdfc0_34 s_14000cce0_38
#define s_1403ce9c0_33 s_140052c00_37
#define s_1403cea20_3 s_140388ac0_34
#define s_1403cf310_1 s_140005a50_0
#define s_1403cf310_2 s_140005a50_0
#define s_1403cf390_32 s_140001550_32
#define s_1403cf390_36 s_140001550_33
#define s_1403cf9a0_32 s_140052c00_37
#define s_1403cfb60_35 s_140003340_34
#define s_1403cffb0_3 s_140361870_35
#define s_1403cffb0_34 s_1403b3dc0_33
#define s_144e2d5a0_1 s_1400016d0_33
#define s_144e2e750_0 s_140513ef0_32
#define s_1451280a0_0 s_140341340_1

#define FD_SLOTS_class_1463d6590 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1463d6590_vtbl { FD_SLOTS_class_1463d6590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6590_vtbl) == 176, "");
#define FD_FIELDS_class_1463d6590 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t f0x3c_8; \
            uint8_t f0x3d_8; \
            uint8_t f0x3e_8; \
            uint8_t _pad_0x3f[1]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[2]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[52]; \
            uint16_t f0x3c_16; \
            uint8_t _pad1_0x3e[10]; \
            uint16_t f0x48_16; \
            uint8_t _pad1_0x4a[7]; \
            uint8_t f0x51_8; \
            uint8_t f0x52_8; \
            uint8_t f0x53_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[64]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[64]; \
            uint64_t f0x48_64;  \
        }; \
    };
struct class_1463d6590 { union { struct class_1463d6590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6590 
#ifdef __cplusplus
int32_t sub_1403d0150(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5); int32_t sub_1413ddc10(struct s_1413ddc10_1 *a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8); struct class_1463d6590 * ctor(uint32_t a2, uint64_t a3, void *a4); uint128_t sub_1403cdfc0(struct s_1400016d0_33 *a2, uint32_t a3); uint64_t sub_1403ce290(struct s_14002fc40_0 *a2, void *a3, float a4, uint32_t a5); void sub_1403ccaa0(struct s_140341340_1 *a2, struct s_1400016d0_33 *a3, void *a4, uint8_t a5, uint64_t a6); void sub_1403d0d10(struct s_1413ddc10_1 *a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6590) == 84, "");
struct s_1403cb710_32 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_32) == 9872, "");
struct s_1403cb710_33 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[59];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[11];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[2752];
    uint32_t f0xb4c_32;
    uint32_t f0xb50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_33) == 2900, "");
struct s_1403cb710_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_35) == 76, "");
struct s_1403cb710_36 {
    uint8_t _pad_0x0[1704];
    uint64_t f0x6a8_64;
    uint64_t f0x6b0_64;
    uint64_t f0x6b8_64;
    uint8_t _pad_0x6c0[256];
    uint64_t f0x7c0_64;
    uint64_t f0x7c8_64;
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_36) == 2008, "");
struct s_1403cb710_37 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[28];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_37) == 85, "");
struct s_1403cb710_39 {
    uint8_t _pad_0x0[5332];
    uint32_t f0x14d4_32;
    uint8_t _pad_0x14d8[360];
    uint64_t f0x1640_64;
    uint8_t _pad_0x1648[4160];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_39) == 9872, "");
struct s_1403cb710_40 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[1460];
    uint8_t f0x83c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_40) == 2109, "");
struct s_1403cb710_41 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[412];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb710_41) == 468, "");
struct s_1403cc930_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[391];
    uint8_t f0x1bb_8;
    uint32_t f0x1bc_32;
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc930_0) == 452, "");
struct s_1403cc960_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[14];
    uint8_t f0x52_8;
    uint8_t _pad_0x53[1];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[1];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc960_0) == 87, "");
struct s_1403cca10_1 {
    uint8_t _pad_0x0[5768];
    uint8_t f0x1688_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cca10_1) == 5769, "");
struct s_1403ccbc0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ccbc0_1) == 85, "");
struct s_1403ccbc0_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[92];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ccbc0_33) == 152, "");
struct s_1403cce30_35 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cce30_35) == 88, "");
struct s_1403cd040_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd040_0) == 16, "");
struct s_1403cd040_3 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[36];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd040_3) == 80, "");
struct s_1403cd450_34 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[48];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd450_34) == 128, "");
struct s_1403cd9c0_0 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
    uint8_t _pad_0x6c0[15416];
    uint32_t f0x42f8_32;
    uint8_t _pad_0x42fc[180];
    union { uint32_t f0x43b0_32; float f0x43b0_f32; };
    uint8_t _pad_0x43b4[8];
    union { uint32_t f0x43bc_32; float f0x43bc_f32; };
    uint8_t _pad_0x43c0[32];
    union { uint32_t f0x43e0_32; float f0x43e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd9c0_0) == 17380, "");
struct s_1403cd9c0_3 {
    uint8_t _pad_0x0[280];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd9c0_3) == 297, "");
struct s_1403cdfc0_32 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cdfc0_32) == 5704, "");
struct s_1403cdfc0_33 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[16];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cdfc0_33) == 87, "");
struct s_1403ce5d0_3 {
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce5d0_3) == 205, "");
struct s_1403ce9c0_32 {
    uint8_t _pad_0x0[9848];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce9c0_32) == 9872, "");
struct s_1403cf390_33 {
    uint8_t _pad_0x0[3712];
    uint64_t f0xe80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf390_33) == 3720, "");
struct s_1403cf390_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf390_35) == 52, "");
struct s_1403cf9a0_3 {
    uint8_t _pad_0x0[3720];
    uint32_t f0xe88_32;
    uint8_t _pad_0xe8c[6124];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf9a0_3) == 9872, "");
struct s_1403cfa30_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfa30_32) == 64, "");
struct s_1403cfb60_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfb60_32) == 16, "");
struct s_1403cfb60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4968];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfb60_33) == 4988, "");
struct s_1403cfb60_34 {
    uint8_t _pad_0x0[1992];
    uint32_t f0x7c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfb60_34) == 1996, "");
struct s_1403cffb0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cffb0_33) == 4592, "");
#define s_1403ce290_0 class_1463d66f0
#define s_1403ccaa0_0 class_1463d67a0
#define s_1403cd450_0 class_1463d67a0
#define s_1403cf390_0 class_1463d6c10
#define s_1403cf960_0 class_1463e5de0
#define s_1403cdc30_32 class_14653e240

struct class_1463d6590;
struct class_1463d6c10;
struct s_1400016d0_33;
struct s_1400f5540_0;
struct s_1403cc930_0;
struct s_1403cc960_0;
struct s_14026bba0_0;
struct s_14002fc40_0;
struct s_1403cca10_1;
struct s_140030170_0;
struct s_1403ccbc0_1;
struct s_140030170_0;
struct s_140341340_1;
struct s_1403cd040_0;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_1403cd040_3;
struct s_140060340_1;
#define s_1403cd450_0 class_1463d67a0
struct class_1463d67a0;
struct s_140030e90_1;
struct s_1403cd9c0_0;
struct s_1400f5540_0;
struct s_14002fc40_0;
struct s_1403cd9c0_3;
struct s_1400f5540_0;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1403ce5d0_3;
struct s_1400f5540_0;
struct s_140388ac0_34;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1400016d0_33;
struct s_1400f5540_0;
#define s_1403cf960_0 class_1463e5de0
struct class_1463e5de0;
struct s_1403cf9a0_3;
struct s_140030170_0;
struct s_1403cb710_36;
struct s_140361870_35;
struct s_1400016d0_33;
struct s_140513ef0_32;
struct s_140341340_1;

extern const uint8_t g_146756608[];
extern v128_t g_1480123f0;
extern v128_t g_148012400;
extern uint32_t g_148012410;
extern uint32_t g_14abbef48;

int8_t sub_1403cc930(struct s_1403cc930_0 *a1);
int32_t sub_1403cc960(struct s_1403cc960_0 *a1, struct s_1403cc960_1 *a2, uint64_t a3);
int32_t sub_1403cc990(uint32_t a1, uint32_t a2, uint32_t a3);
int8_t sub_1403cc9d0(uint32_t a1, uint32_t a2, struct s_1403cc9d0_2 *a3);
void sub_1403cca10(struct s_144e2d5a0_1 *a1, struct s_1403cca10_1 *a2);
void *sub_1403cca60(uint32_t a1);
void *sub_1403ccb30(uint32_t a1, uint32_t a2, void *a3);
void sub_1403ccb60(struct s_1403ccb60_0 *a1, struct s_1403cce30_1 *a2, struct s_1451280a0_0 *a3, uint32_t a4);
float sub_1403ccbc0(uint8_t a1, struct s_1403ccbc0_1 *a2, float a3, float a4, uint64_t a5);
float sub_1403ccc90(uint32_t a1);
uint128_t sub_1403ccd50(uint128_t a1, uint128_t a2, float a3);
void sub_1403cce30(struct s_1403cce30_0 *a1, struct s_1403cce30_1 *a2, struct s_1451280a0_0 *a3, uint32_t a4);
int8_t sub_1403cd030(uint32_t a1);
int32_t sub_1403cd040(struct s_1403cd040_0 *a1, struct s_1403cd040_1 *a2, struct s_1403cd040_2 *a3, struct s_1403cd040_3 *a4, uint64_t a5);
uint128_t sub_1403cd260(struct s_1403cea20_0 *a1, float a2, struct s_1403cd410_2 *a3, uint128_t a4, uint8_t a5);
uint128_t sub_1403cd410(struct s_1403cea20_0 *a1, void *a2, struct s_1403cd410_2 *a3, float a4, uint8_t a5);
int32_t sub_1403cd450(struct s_1403cd450_0 *a1, struct s_1403cd450_1 *a2, uint128_t a3, struct s_1403cdc30_2 *a4, uint64_t a5);
void *sub_1403cd760(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10);
float sub_1403cd9c0(struct s_1403cd9c0_0 *a1, struct s_1403cd9c0_1 *a2, struct s_1403cd9c0_2 *a3, struct s_1403cd9c0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8);
float sub_1403cdc30(float a1, float a2, struct s_1403cdc30_2 *a3, uint32_t a4);
float sub_1403ce5d0(uint32_t a1, float a2, uint32_t a3, struct s_1403ce5d0_3 *a4, uint64_t a5, uint32_t a6);
int8_t sub_1403ce9c0(uint32_t a1);
uint128_t sub_1403cea20(struct s_1403cea20_0 *a1, void *a2, float a3, struct s_1403cea20_3 *a4, uint32_t a5, uint8_t a6);
uint128_t sub_1403cf310(void *a1, struct s_1403cf310_1 *a2, struct s_1403cf310_2 *a3);
void sub_1403cf390(struct class_1463d6c10 *a1, uint64_t a2, struct s_1403cf390_2 *a3, struct s_1403cf390_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);
int8_t sub_1403cf960(struct s_1403cf960_0 *a1);
uint128_t sub_1403cf980(uint32_t a1, uint128_t a2);
int8_t sub_1403cf9a0(uint8_t a1, uint8_t a2, float a3, struct s_1403cf9a0_3 *a4);
int32_t sub_1403cf9f0(struct s_144e2e750_0 *a1, void *a2, uint128_t a3, void *a4);
int32_t sub_1403cfa00(struct s_144e2e750_0 *a1, void *a2, uint128_t a3, uint64_t a4);
int8_t sub_1403cfa30(struct s_1403cfa30_0 *a1, void *a2, void *a3);
void sub_1403cfb60(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_1403cff90(float a1);
int32_t sub_1403cffb0(struct s_1403cffb0_0 *a1, void *a2, uint32_t a3, struct s_1403cffb0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
