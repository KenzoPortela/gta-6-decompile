#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144e71270.h"
#define s_14124a7b0_1 s_14041f4b0_38
#define s_14124a450_1 s_140ea8c90_1
#define s_14124a200_32 s_140080e00_33
#define s_14124a200_33 s_140003340_34
#define s_14124a3d0_32 s_140057810_32
#define s_14124a760_0 s_14014ede0_33

#define FD_SLOTS_class_146597d30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146597d30_vtbl { FD_SLOTS_class_146597d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597d30_vtbl) == 72, "");
#define FD_FIELDS_class_146597d30 FD_FIELDS_class_1461aaca0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            union { uint64_t f0x70_64; struct class_14630e5b0 *f0x70_p; }; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t f0x9c_8; \
            uint8_t _pad_0x9d[3]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint8_t f0xcc_8; \
            uint8_t _pad_0xcd[3]; \
            uint32_t f0xd0_32; \
            uint64_t f0xd4_64; \
            union { uint32_t f0xdc_32; float f0xdc_f32; }; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64; \
            union { uint64_t f0xf0_64; struct class_14658fce8 *f0xf0_p; }; \
            uint8_t _pad_0xf8[84]; \
            uint32_t f0x14c_32; \
            uint8_t _pad_0x150[52]; \
            uint32_t f0x184_32; \
            uint64_t f0x188_64;  \
            uint8_t _pad_0x190[112]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[12]; \
            uint64_t f0x210_64;  \
            uint32_t f0x218_32; \
            uint32_t f0x21c_32; \
            uint64_t f0x220_64;  \
            uint8_t _pad_0x228[8]; \
            union { uint32_t f0x230_32; float f0x230_f32; }; \
            uint32_t f0x234_32; \
            uint8_t _pad_0x238[40]; \
            uint64_t f0x260_64; \
            uint8_t _pad_0x268[80]; \
            union { uint32_t f0x2b8_32; float f0x2b8_f32; }; \
            union { uint32_t f0x2bc_32; float f0x2bc_f32; }; \
            union { uint32_t f0x2c0_32; float f0x2c0_f32; }; \
            union { uint32_t f0x2c4_32; float f0x2c4_f32; }; \
            uint8_t _pad_0x2c8[4]; \
            uint32_t f0x2cc_32; \
            uint8_t _pad_0x2d0[12]; \
            uint64_t f0x2dc_64; \
            uint32_t f0x2e4_32; \
            uint32_t f0x2e8_32; \
            uint32_t f0x2ec_32; \
            uint8_t _pad_0x2f0[440]; \
            uint32_t f0x4a8_32; \
            uint8_t _pad_0x4ac[4]; \
            uint8_t f0x4b0_8; \
            uint8_t _pad_0x4b1[7]; \
            uint64_t f0x4b8_64;  \
            uint16_t f0x4c0_16; \
            uint16_t f0x4c2_16; \
            uint8_t _pad_0x4c4[4]; \
            union { uint64_t f0x4c8_64; struct class_1461af6d0 *f0x4c8_p; }; \
            uint8_t _pad_0x4d0[1064]; \
            uint8_t f0x8f8_8; \
            uint8_t _pad_0x8f9[319]; \
            uint32_t f0xa38_32; \
            uint32_t f0xa3c_32; \
            uint64_t f0xa40_64;  \
            uint32_t f0xa48_32; \
            uint32_t f0xa4c_32; \
            uint64_t f0xa50_64; \
            uint32_t f0xa58_32; \
            uint32_t f0xa5c_32; \
            uint64_t f0xa60_64; \
            uint8_t _pad_0xa68[16]; \
            uint8_t f0xa78_8; \
            uint8_t _pad_0xa79[23]; \
            uint64_t f0xa90_64; \
            union { uint32_t f0xa98_32; float f0xa98_f32; }; \
            union { uint32_t f0xa9c_32; float f0xa9c_f32; }; \
            union { uint32_t f0xaa0_32; float f0xaa0_f32; }; \
            uint8_t _pad_0xaa4[16]; \
            union { uint32_t f0xab4_32; float f0xab4_f32; }; \
            union { uint32_t f0xab8_32; float f0xab8_f32; }; \
            uint8_t _pad_0xabc[68]; \
            uint32_t f0xb00_32; \
            uint64_t f0xb04_64; \
            uint32_t f0xb0c_32; \
            uint8_t _pad_0xb10[16]; \
            union { uint32_t f0xb20_32; float f0xb20_f32; }; \
            uint32_t f0xb24_32; \
            uint8_t _pad_0xb28[8]; \
            uint32_t f0xb30_32; \
            uint64_t f0xb34_64; \
            uint8_t _pad_0xb3c[12]; \
            uint64_t f0xb48_64;  \
            uint8_t _pad_0xb50[2]; \
            uint16_t f0xb52_16; \
            uint8_t _pad_0xb54[20]; \
            uint64_t f0xb68_64; \
            uint8_t _pad_0xb70[2]; \
            uint16_t f0xb72_16; \
            uint8_t _pad_0xb74[4]; \
            uint64_t f0xb78_64; \
            union { uint64_t f0xb80_64; struct class_146625660 *f0xb80_p; }; \
            uint8_t _pad_0xb88[4]; \
            uint32_t f0xb8c_32; \
            uint64_t f0xb90_64;  \
            uint64_t f0xb98_64; \
            uint8_t _pad_0xba0[2]; \
            uint16_t f0xba2_16; \
            uint8_t _pad_0xba4[4]; \
            uint64_t f0xba8_64; \
            uint8_t f0xbb0_8; \
            uint8_t _pad_0xbb1[1]; \
            uint16_t f0xbb2_16; \
            uint8_t _pad_0xbb4[4]; \
            uint32_t f0xbb8_32; \
            union { uint32_t f0xbbc_32; float f0xbbc_f32; }; \
            union { uint32_t f0xbc0_32; float f0xbc0_f32; }; \
            uint8_t f0xbc4_8; \
            uint8_t _pad_0xbc5[11]; \
            uint64_t f0xbd0_64; \
            uint64_t f0xbd8_64;  \
            uint8_t _pad_0xbe0[8]; \
            uint64_t f0xbe8_64; \
            uint8_t _pad_0xbf0[8]; \
            uint64_t f0xbf8_64; \
            uint8_t _pad_0xc00[1760]; \
            uint32_t f0x12e0_32; \
            uint32_t f0x12e4_32; \
            uint64_t f0x12e8_64; \
            uint32_t f0x12f0_32; \
            uint32_t f0x12f4_32; \
            uint64_t f0x12f8_64; \
            uint32_t f0x1300_32; \
            uint32_t f0x1304_32; \
            uint64_t f0x1308_64; \
            uint32_t f0x1310_32; \
            uint32_t f0x1314_32; \
            uint64_t f0x1318_64; \
            uint8_t f0x1320_8; \
            uint8_t _pad_0x1321[7]; \
            uint64_t f0x1328_64;  \
            uint8_t _pad_0x1330[23]; \
            uint16_t f0x1347_16; \
            uint8_t _pad_0x1349[1783]; \
            uint8_t f0x1a40_8; \
            uint8_t _pad_0x1a41[31]; \
            uint64_t f0x1a60_64; \
            uint64_t f0x1a68_64;  \
            uint8_t _pad_0x1a70[8]; \
            uint64_t f0x1a78_64; \
            uint8_t _pad_0x1a80[18768]; \
            uint8_t f0x63d0_8; \
            uint8_t _pad_0x63d1[7]; \
            uint64_t f0x63d8_64;  \
            uint8_t _pad_0x63e0[8]; \
            uint64_t f0x63e8_64; \
            uint8_t _pad_0x63f0[24]; \
            uint64_t f0x6408_64; \
            uint8_t _pad_0x6410[507944]; \
            uint8_t f0x82438_8; \
            uint8_t _pad_0x82439[7]; \
            uint32_t f0x82440_32; \
            uint32_t f0x82444_32; \
            uint64_t f0x82448_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[4]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[8]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint64_t f0x60_64;  \
            uint8_t _pad1_0x68[4]; \
            uint32_t f0x6c_32; \
            uint8_t _pad1_0x70[26]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[12]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[2]; \
            uint16_t f0xa2_16; \
            uint8_t _pad1_0xa4[4]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[28]; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64; \
            union { uint32_t f0xd8_32; float f0xd8_f32; }; \
            uint8_t _pad1_0xdc[520]; \
            uint64_t f0x2e4_64; \
            uint8_t _pad1_0x2ec[468]; \
            uint32_t f0x4c0_32; \
            uint8_t _pad1_0x4c4[1726]; \
            uint16_t f0xb82_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint8_t _pad2_0x20[2]; \
            uint16_t f0x22_16; \
            uint8_t _pad2_0x24[4]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint8_t _pad2_0x38[2]; \
            uint16_t f0x3a_16; \
            uint8_t _pad2_0x3c[156]; \
            uint64_t f0xd8_64; \
        }; \
    };
struct class_146597d30 { union { struct class_146597d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597d30 
#ifdef __cplusplus
struct class_146597d30 * deleting_dtor(uint32_t a2); struct class_146597d30 * deleting_dtor_2(uint32_t a2); uint64_t ctor(); void ctor_2(); void ctor_3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597d30) == 533584, "");
struct s_14124a3d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a3d0_1) == 16, "");
struct s_14124a6d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a6d0_0) == 56, "");
#define s_14124a570_0 class_1461ac310
#define s_14124a850_0 class_1461ac310
#define s_14124a350_1 class_1461ac360
#define s_14124a340_1 class_146568900
#define s_14124a760_1 class_146568df0
#define s_14124a200_0 class_146597d30
#define s_14124a350_0 class_146597d30

struct class_1461ac360;
struct class_1461ac4d0;
struct class_1461b1ce0;
struct class_14639cab0;
struct class_14663e450;
#define s_14124a200_0 class_146597d30
struct class_146597d30;
#define s_14124a340_1 class_146568900
struct class_146568900;
#define s_14124a350_0 class_146597d30
struct class_146597d30;
struct s_14124a3d0_1;
struct s_140ea8c90_1;
#define s_14124a570_0 class_1461ac310
struct class_1461ac310;
struct s_14124a6d0_0;
struct s_14014ede0_33;
#define s_14124a760_1 class_146568df0
struct class_146568df0;
struct s_14041f4b0_38;
#define s_14124a850_0 class_1461ac310
struct class_1461ac310;

extern const uint8_t g_1461ac360[];
extern const uint8_t g_1461ac4d0[];
extern const uint8_t g_1461b1ce0[];

void sub_14124a200(struct s_14124a200_0 *a1, struct s_14124a340_1 *a2);
void sub_14124a340(struct s_14124a6d0_0 *a1, struct s_14124a340_1 *a2);
int8_t sub_14124a350(struct s_14124a350_0 *a1, struct class_1461ac360 *a2);
struct class_1461ac360 *sub_14124a370(void *a1);
int8_t sub_14124a450(struct class_14639cab0 *a1, struct s_14124a450_1 *a2);
uint64_t sub_14124a4b0(uint32_t a1);
uint64_t sub_14124a4c0(uint32_t a1);
struct class_1461ac4d0 *sub_14124a4d0(uint32_t a1);
struct class_1461b1ce0 *sub_14124a520(uint32_t a1);
int32_t sub_14124a570(struct s_14124a570_0 *a1);
int8_t sub_14124a5d0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_14124a5e0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_14124a600(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_14124a6d0(struct s_14124a6d0_0 *a1, struct s_14124a760_1 *a2);
void sub_14124a760(struct s_14124a760_0 *a1, struct s_14124a760_1 *a2);
uint64_t sub_14124a7a0(void *a1);
int8_t sub_14124a850(struct s_14124a850_0 *a1, struct class_1461ac360 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
