#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cb1a0_34 s_140386cc0_35
#define s_1407cb1a0_35 s_140386cc0_36
#define s_1407caf10_32 s_1400f9050_37
#define s_1407cb030_32 s_1407470c0_33
#define s_1407cb4f0_0 s_1407cb1a0_0
#define s_1407cb550_0 s_1407cb1a0_0
#define s_1407cb1a0_32 s_140388ac0_34
#define s_1407cb620_0 s_140003fc0_0
#define s_1407cb620_1 s_140214c90_1

#define FD_SLOTS_class_14653d730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14653d730_vtbl { FD_SLOTS_class_14653d730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d730_vtbl) == 40, "");
#define FD_FIELDS_class_14653d730 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[10]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[15]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[4]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[172]; \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[920]; \
            uint64_t f0x4a0_64;  \
            uint64_t f0x4a8_64;  \
            uint64_t f0x4b0_64; \
            uint64_t f0x4b8_64;  \
            uint8_t f0x4c0_8; \
            uint8_t _pad_0x4c1[235]; \
            uint8_t f0x5ac_8; \
            uint8_t _pad_0x5ad[3]; \
            uint32_t f0x5b0_32; \
            uint8_t _pad_0x5b4[60]; \
            uint64_t f0x5f0_64;  \
            uint32_t f0x5f8_32; \
            uint8_t _pad_0x5fc[4]; \
            uint64_t f0x600_64; \
            uint8_t _pad_0x608[8]; \
            uint64_t f0x610_64; \
            uint64_t f0x618_64; \
            uint64_t f0x620_64; \
            uint64_t f0x628_64; \
            uint64_t f0x630_64; \
            uint32_t f0x638_32; \
            uint8_t _pad_0x63c[4]; \
            uint64_t f0x640_64;  \
            uint8_t f0x648_8; \
            uint8_t f0x649_8; \
            uint8_t _pad_0x64a[2]; \
            uint64_t f0x64c_64; \
            uint8_t _pad_0x654[44]; \
            uint32_t f0x680_32; \
            uint32_t f0x684_32; \
            uint64_t f0x688_64;  \
            uint8_t _pad_0x690[2176]; \
            uint64_t f0xf10_64;  \
            uint32_t f0xf18_32; \
            uint32_t f0xf1c_32; \
            uint32_t f0xf20_32; \
            uint32_t f0xf24_32; \
            uint8_t f0xf28_8; \
            uint8_t _pad_0xf29[15]; \
            uint32_t f0xf38_32; \
            uint8_t _pad_0xf3c[20]; \
            uint64_t f0xf50_64;  \
            uint8_t _pad_0xf58[32]; \
            uint32_t f0xf78_32; \
            uint8_t _pad_0xf7c[52]; \
            uint32_t f0xfb0_32; \
            uint8_t _pad_0xfb4[28]; \
            uint32_t f0xfd0_32; \
            uint8_t _pad_0xfd4[20]; \
            uint32_t f0xfe8_32; \
            uint8_t _pad_0xfec[20]; \
            uint8_t f0x1000_8; \
            uint8_t _pad_0x1001[23]; \
            uint8_t f0x1018_8; \
            uint8_t _pad_0x1019[23]; \
            uint32_t f0x1030_32; \
            uint8_t _pad_0x1034[4]; \
            uint16_t f0x1038_16; \
            uint8_t _pad_0x103a[6]; \
            uint64_t f0x1040_64;  \
            uint32_t f0x1048_32; \
            uint32_t f0x104c_32; \
            uint64_t f0x1050_64; \
            uint8_t _pad_0x1058[4]; \
            uint8_t f0x105c_8; \
            uint8_t _pad_0x105d[19]; \
            uint64_t f0x1070_64;  \
            uint8_t _pad_0x1078[32]; \
            uint32_t f0x1098_32; \
            uint8_t _pad_0x109c[52]; \
            uint32_t f0x10d0_32; \
            uint8_t _pad_0x10d4[28]; \
            uint32_t f0x10f0_32; \
            uint8_t _pad_0x10f4[20]; \
            uint32_t f0x1108_32; \
            uint8_t _pad_0x110c[20]; \
            uint8_t f0x1120_8; \
            uint8_t _pad_0x1121[23]; \
            uint8_t f0x1138_8; \
            uint8_t _pad_0x1139[23]; \
            uint32_t f0x1150_32; \
            uint8_t _pad_0x1154[4]; \
            uint16_t f0x1158_16; \
            uint8_t _pad_0x115a[6]; \
            uint64_t f0x1160_64;  \
            uint32_t f0x1168_32; \
            uint32_t f0x116c_32; \
            uint64_t f0x1170_64; \
            uint8_t _pad_0x1178[4]; \
            uint8_t f0x117c_8; \
            uint8_t _pad_0x117d[19]; \
            uint32_t f0x1190_32; \
            uint64_t f0x1194_64; \
            uint8_t _pad_0x119c[59076]; \
            uint32_t f0xf860_32; \
            uint8_t f0xf864_8; \
            uint8_t _pad_0xf865[7]; \
            uint32_t f0xf86c_32; \
            uint32_t f0xf870_32; \
            uint32_t f0xf874_32; \
            uint64_t f0xf878_64; \
            uint8_t _pad_0xf880[8]; \
            uint32_t f0xf888_32; \
            uint8_t _pad_0xf88c[20]; \
            uint8_t f0xf8a0_8; \
            uint8_t _pad_0xf8a1[15]; \
            uint64_t f0xf8b0_64;  \
            uint64_t f0xf8b8_64;  \
            uint64_t f0xf8c0_64;  \
            uint8_t _pad_0xf8c8[8]; \
            uint64_t f0xf8d0_64;  \
            uint8_t _pad_0xf8d8[8]; \
            uint64_t f0xf8e0_64;  \
            uint8_t _pad_0xf8e8[224]; \
            uint16_t f0xf9c8_16; \
            uint8_t _pad_0xf9ca[6]; \
            uint64_t f0xf9d0_64;  \
            uint32_t f0xf9d8_32; \
            uint32_t f0xf9dc_32; \
            uint64_t f0xf9e0_64; \
            uint8_t _pad_0xf9e8[184]; \
            uint32_t f0xfaa0_32; \
            uint8_t _pad_0xfaa4[12]; \
            uint8_t f0xfab0_8; \
            uint8_t _pad_0xfab1[1743]; \
            uint8_t f0x10180_8; \
            uint8_t _pad_0x10181[1743]; \
            uint32_t f0x10850_32; \
            uint32_t f0x10854_32; \
            uint64_t f0x10858_64;  \
            uint64_t f0x10860_64; \
            uint8_t _pad_0x10868[8]; \
            uint64_t f0x10870_64; \
            uint16_t f0x10878_16; \
            uint16_t f0x1087a_16; \
            uint8_t _pad_0x1087c[4]; \
            uint32_t f0x10880_32; \
            uint32_t f0x10884_32; \
            uint32_t f0x10888_32; \
            uint32_t f0x1088c_32; \
            uint64_t f0x10890_64; \
            uint32_t f0x10898_32; \
            uint8_t _pad_0x1089c[4]; \
            uint32_t f0x108a0_32; \
            uint8_t _pad_0x108a4[12]; \
            uint64_t f0x108b0_64;  \
            uint8_t _pad_0x108b8[32]; \
            uint32_t f0x108d8_32; \
            uint8_t _pad_0x108dc[20]; \
            uint8_t f0x108f0_8; \
            uint8_t _pad_0x108f1[687]; \
            uint64_t f0x10ba0_64;  \
            uint8_t _pad_0x10ba8[40]; \
            uint64_t f0x10bd0_64; \
            uint8_t _pad_0x10bd8[16]; \
            uint32_t f0x10be8_32; \
            uint8_t _pad_0x10bec[20]; \
            uint32_t f0x10c00_32; \
            uint8_t _pad_0x10c04[20]; \
            uint16_t f0x10c18_16; \
            uint8_t _pad_0x10c1a[22]; \
            uint8_t f0x10c30_8; \
            uint8_t _pad_0x10c31[63]; \
            uint64_t f0x10c70_64; \
            uint8_t _pad_0x10c78[16]; \
            uint32_t f0x10c88_32; \
            uint8_t _pad_0x10c8c[44]; \
            uint32_t f0x10cb8_32; \
            uint32_t f0x10cbc_32; \
            uint64_t f0x10cc0_64;  \
            uint8_t _pad_0x10cc8[8]; \
            uint16_t f0x10cd0_16; \
            uint8_t _pad_0x10cd2[2]; \
            uint32_t f0x10cd4_32; \
            uint32_t f0x10cd8_32; \
            uint32_t f0x10cdc_32; \
            uint8_t _pad_0x10ce0[4]; \
            uint32_t f0x10ce4_32; \
            uint8_t _pad_0x10ce8[4]; \
            uint32_t f0x10cec_32; \
            uint8_t _pad_0x10cf0[4]; \
            uint32_t f0x10cf4_32; \
            uint8_t _pad_0x10cf8[4]; \
            uint32_t f0x10cfc_32; \
            uint8_t _pad_0x10d00[4]; \
            uint32_t f0x10d04_32; \
            uint8_t _pad_0x10d08[4]; \
            uint32_t f0x10d0c_32; \
            uint8_t _pad_0x10d10[4]; \
            uint32_t f0x10d14_32; \
            uint8_t _pad_0x10d18[4]; \
            uint32_t f0x10d1c_32; \
            uint32_t f0x10d20_32; \
            uint8_t _pad_0x10d24[4]; \
            uint32_t f0x10d28_32; \
            uint8_t _pad_0x10d2c[4]; \
            uint32_t f0x10d30_32; \
            uint32_t f0x10d34_32; \
            uint64_t f0x10d38_64; \
            uint64_t f0x10d40_64;  \
            uint8_t _pad_0x10d48[8]; \
            uint64_t f0x10d50_64;  \
            uint8_t _pad_0x10d58[32]; \
            uint32_t f0x10d78_32; \
            uint32_t f0x10d7c_32; \
            uint32_t f0x10d80_32; \
            uint8_t _pad_0x10d84[12]; \
            uint32_t f0x10d90_32; \
            uint32_t f0x10d94_32; \
            uint16_t f0x10d98_16; \
            uint8_t _pad_0x10d9a[2]; \
            uint32_t f0x10d9c_32; \
            union { uint32_t f0x10da0_32; float f0x10da0_f32; }; \
            uint8_t _pad_0x10da4[4]; \
            uint8_t f0x10da8_8; \
            uint8_t f0x10da9_8; \
            uint8_t _pad_0x10daa[2]; \
            uint32_t f0x10dac_32; \
            uint8_t _pad_0x10db0[24]; \
            uint32_t f0x10dc8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[1555]; \
            uint8_t f0x62b_8; \
            uint8_t _pad1_0x62c[7]; \
            uint8_t f0x633_8; \
            uint8_t _pad1_0x634[20]; \
            uint16_t f0x648_16; \
            uint8_t _pad1_0x64a[6]; \
            uint32_t f0x650_32; \
            uint8_t _pad1_0x654[44]; \
            uint64_t f0x680_64; \
            uint8_t _pad1_0x688[66032]; \
            uint32_t f0x10878_32; \
            uint8_t _pad1_0x1087c[4]; \
            uint64_t f0x10880_64; \
            uint8_t _pad1_0x10888[16]; \
            uint64_t f0x10898_64; \
            uint8_t _pad1_0x108a0[980]; \
            uint32_t f0x10c74_32; \
            uint8_t _pad1_0x10c78[92]; \
            uint64_t f0x10cd4_64; \
            uint8_t _pad1_0x10cdc[156]; \
            uint64_t f0x10d78_64; \
            uint8_t _pad1_0x10d80[32]; \
            uint64_t f0x10da0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14653d730 { union { struct class_14653d730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653d730 
#ifdef __cplusplus
struct class_14653d730 * ctor(); struct class_14653d730 * vf0(uint32_t a2); void vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653d730) == 69068, "");
struct s_1407cae60_0 {
    uint8_t _pad_0x0[1560];
    uint32_t f0x618_32;
    uint8_t _pad_0x61c[67328];
    union { uint32_t f0x10d1c_32; float f0x10d1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cae60_0) == 68896, "");
struct s_1407caf10_0 {
    uint8_t _pad_0x0[68792];
    uint32_t f0x10cb8_32;
    uint8_t _pad_0x10cbc[4];
    uint64_t f0x10cc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407caf10_0) == 68808, "");
struct s_1407cb030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[69008];
    union { uint32_t f0x10da0_32; float f0x10da0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb030_0) == 69028, "");
struct s_1407cb1a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[68895];
            uint32_t f0x10d34_32;
            uint64_t f0x10d38_64;
            uint8_t _pad_0x10d40[56];
            union { uint32_t f0x10d78_32; float f0x10d78_f32; };
            union { uint32_t f0x10d7c_32; float f0x10d7c_f32; };
            union { uint32_t f0x10d80_32; float f0x10d80_f32; };
            uint32_t f0x10d84_32;
            uint32_t f0x10d88_32;
            uint32_t f0x10d8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68992];
            uint64_t f0x10d80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb1a0_0) == 69008, "");
struct s_1407cb1a0_33 {
    uint8_t _pad_0x0[1344];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb1a0_33) == 1352, "");
struct s_1407cb3a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb3a0_0) == 66, "");
#define s_1407caea0_0 class_14653d730

struct s_1407cae60_0;
#define s_1407caea0_0 class_14653d730
struct class_14653d730;
struct s_1407caf10_0;
struct s_1407cb030_0;
struct s_1407cb1a0_0;
struct s_1407cb3a0_0;
struct s_1407cb1a0_0;
struct s_1407cb1a0_0;
struct s_140003fc0_0;
struct s_140214c90_1;

extern uint32_t g_14a4a00e4;
extern uint32_t g_14a4a00e8;
extern uint32_t g_14a4a00ec;
extern uint32_t g_14a4a00f0;
extern uint8_t g_14a4a0100[];
extern uint8_t g_14a4a0104[];
extern uint8_t g_14a4a0108[];

void sub_1407cae10(struct s_1407cae60_0 *a1, uint128_t a2);
uint128_t sub_1407cae60(struct s_1407cae60_0 *a1, float a2);
__regs_t sub_1407caea0(struct s_1407caea0_0 *a1);
int8_t sub_1407caee0(uint32_t a1, int32_t a2);
void sub_1407caf10(struct s_1407caf10_0 *a1);
void sub_1407cb030(struct s_1407cb030_0 *a1, float a2);
void sub_1407cb1a0(struct s_1407cb1a0_0 *a1, uint128_t a2);
int32_t sub_1407cb350(uint32_t a1, struct s_1407cb3a0_0 *a2);
int8_t sub_1407cb3a0(struct s_1407cb3a0_0 *a1);
void sub_1407cb4f0(struct s_1407cb4f0_0 *a1);
uint64_t sub_1407cb550(struct s_1407cb550_0 *a1, uint128_t a2);
void sub_1407cb5d0(void *a1, float a2);
void sub_1407cb620(struct s_1407cb620_0 *a1, struct s_1407cb620_1 *a2);

#ifdef __cplusplus
}
#endif
