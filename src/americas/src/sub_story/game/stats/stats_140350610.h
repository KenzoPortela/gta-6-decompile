#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140352790_2 s_1400016d0_33
#define s_140352cc0_35 s_1400016d0_33
#define s_140352790_32 s_140104bc0_38
#define s_1403507c0_0 s_140350650_0
#define s_140350870_0 s_140350650_0
#define s_140350a10_0 s_140350650_0
#define s_140350ae0_0 s_1403506d0_0
#define s_140351ea0_0 s_1403506d0_0
#define s_140351fb0_0 s_1403506d0_0
#define s_140352b40_0 s_1403506d0_0
#define s_140352d80_0 s_1403506d0_0
#define s_140350ae0_1 s_1403506d0_1
#define s_1403506d0_32 s_14003d350_38
#define s_1403506d0_33 s_1403506d0_16
#define s_1403507c0_32 s_140088f00_0
#define s_140350c70_0 s_140350940_0
#define s_140350e10_0 s_140350940_0
#define s_1403510d0_0 s_140350940_0
#define s_1403520a0_0 s_140350940_0
#define s_140350940_1 s_1400ca040_32
#define s_140350c70_2 s_1400044d0_16
#define s_140350c70_3 s_140001440_32
#define s_1403510d0_32 s_140350c70_32
#define s_1403520a0_35 s_140350c70_32
#define s_140351040_0 s_140350e60_0
#define s_1403519f0_0 s_140350e60_0
#define s_1403519f0_35 s_140350e60_32
#define s_140350e60_33 s_1400095a0_32
#define s_1403519f0_34 s_140351040_32
#define s_1403510d0_33 s_140001440_32
#define s_1403510d0_35 s_1400ff250_0
#define s_140351490_32 s_1401eda10_0
#define s_140351890_32 s_1400095a0_32
#define s_140351890_33 s_1400095a0_32
#define s_1403519f0_32 s_14000bb80_34
#define s_1403519f0_33 s_1400065c0_32
#define s_140351fb0_32 s_140351ea0_32
#define s_140352d80_32 s_140351ea0_32
#define s_140352b40_33 s_140351ea0_33
#define s_1403520a0_32 s_140001440_32
#define s_1403520a0_33 s_140003c30_33
#define s_1403520a0_37 s_1400fabc0_32
#define s_1403520a0_40 s_140350c70_33
#define s_140352630_0 s_140049ac0_43
#define s_140352790_33 s_1400e7bc0_34
#define s_140352790_35 s_14003aff0_32
#define s_140352b40_32 s_14003d350_38
#define s_140352cc0_32 s_140015330_32
#define s_140352cc0_33 s_1400095e0_32
#define s_140352fe0_0 s_140003340_34
#define s_140352fe0_2 s_140003fc0_0
#define s_140352fe0_32 s_140095710_34
#define s_140352fe0_33 s_140007210_32
#define s_140352fe0_34 s_140072420_39
#define s_140352fe0_35 s_1400095a0_32
#define s_140352fe0_36 s_140080cb0_32
#define s_140352fe0_37 s_1400095e0_32
#define s_140352fe0_38 s_14002eb40_36
#define s_140352fe0_39 s_1400095e0_32
#define s_140352fe0_40 s_140072420_39
#define s_14520b230_1 s_140001440_32
#define s_1453ab2d0_2 s_140352fe0_2

#define FD_SLOTS_class_1466e19f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466e19f8_vtbl { FD_SLOTS_class_1466e19f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e19f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466e19f8 \
    uint8_t _pad_0x8[28]; \
    uint64_t f0x24_64; \
    uint32_t f0x2c_32; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[23]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[39]; \
    uint8_t f0x80_8;
struct class_1466e19f8 { union { struct class_1466e19f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e19f8 
#ifdef __cplusplus
struct class_1466e19f8 * ctor(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e19f8) == 129, "");
struct s_140350650_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[589];
    uint8_t f0x275_8;
    uint8_t _pad_0x276[42];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[15];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[96];
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[56];
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
    uint64_t f0x360_64;
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
    uint64_t f0x370_64;
    uint8_t _pad_0x378[424];
    uint32_t f0x520_32;
    uint32_t f0x524_32;
    uint64_t f0x528_64;
    uint32_t f0x530_32;
    uint32_t f0x534_32;
    uint64_t f0x538_64;
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[844];
    uint8_t f0x89c_8;
    uint8_t _pad_0x89d[379];
    uint64_t f0xa18_64;
    uint8_t _pad_0xa20[68];
    uint8_t f0xa64_8;
    uint8_t _pad_0xa65[27];
    uint64_t f0xa80_64;
    uint8_t _pad_0xa88[472];
    union { uint32_t f0xc60_32; float f0xc60_f32; };
    uint8_t _pad_0xc64[8];
    union { uint32_t f0xc6c_32; float f0xc6c_f32; };
    uint8_t _pad_0xc70[28];
    uint8_t f0xc8c_8;
    uint8_t _pad_0xc8d[59];
    uint32_t f0xcc8_32;
    uint8_t _pad_0xccc[196];
    uint64_t f0xd90_64;
    uint32_t f0xd98_32;
    uint8_t _pad_0xd9c[856];
    union { uint32_t f0x10f4_32; float f0x10f4_f32; };
    uint8_t _pad_0x10f8[116];
    uint8_t f0x116c_8;
    uint8_t _pad_0x116d[199];
    uint32_t f0x1234_32;
    uint64_t f0x1238_64;
    uint8_t _pad_0x1240[20];
    uint32_t f0x1254_32;
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[4];
    uint32_t f0x1264_32;
    uint64_t f0x1268_64;
    uint8_t _pad_0x1270[4];
    uint32_t f0x1274_32;
    uint64_t f0x1278_64;
    uint64_t f0x1280_64;
    uint32_t f0x1288_32;
    uint8_t _pad_0x128c[68];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
    union { uint32_t f0x12d4_32; float f0x12d4_f32; };
    union { uint32_t f0x12d8_32; float f0x12d8_f32; };
    uint32_t f0x12dc_32;
    uint8_t f0x12e0_8;
    uint8_t f0x12e1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350650_0) == 4834, "");
struct s_1403506d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403506d0_0) == 52, "");
struct s_1403506d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403506d0_1) == 32, "");
struct s_1403506d0_16 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403506d0_16) == 233, "");
struct s_140350940_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[468];
            union { uint32_t f0x21c_32; float f0x21c_f32; };
            uint8_t _pad_0x220[16];
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
            uint32_t f0x240_32;
            uint8_t f0x244_8;
            uint8_t f0x245_8;
            uint8_t _pad_0x246[2];
            union { uint32_t f0x248_32; float f0x248_f32; };
            union { uint32_t f0x24c_32; float f0x24c_f32; };
            union { uint32_t f0x250_32; float f0x250_f32; };
            union { uint32_t f0x254_32; float f0x254_f32; };
            union { uint32_t f0x258_32; float f0x258_f32; };
            uint32_t f0x25c_32;
            union { uint32_t f0x260_32; float f0x260_f32; };
            union { uint32_t f0x264_32; float f0x264_f32; };
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[4];
            uint8_t f0x270_8;
            uint8_t f0x271_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[580];
            uint16_t f0x244_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350940_0) == 626, "");
struct s_140350c70_32 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[28];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[24];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[4];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[19];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350c70_32) == 156, "");
struct s_140350c70_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350c70_33) == 28, "");
struct s_140350e60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_0) == 77, "");
struct s_140350e60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[37];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_1) == 46, "");
struct s_140350e60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_32) == 42, "");
struct s_140351040_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351040_32) == 16, "");
struct s_140351040_33 {
    uint8_t _pad_0x0[776];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351040_33) == 777, "");
struct s_1403510d0_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403510d0_34) == 4232, "");
struct s_140351490_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[128];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[3];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351490_0) == 344, "");
struct s_140351490_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351490_1) == 50, "");
struct s_140351890_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351890_0) == 168, "");
struct s_1403519f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403519f0_1) == 44, "");
struct s_140351ea0_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351ea0_32) == 32, "");
struct s_140351ea0_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351ea0_33) == 20, "");
struct s_1403520a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403520a0_1) == 251, "");
struct s_1403520a0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403520a0_34) == 72, "");
struct s_1403520a0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403520a0_36) == 48, "");
struct s_1403520a0_38 {
    uint8_t _pad_0x0[827];
    uint8_t f0x33b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403520a0_38) == 828, "");
struct s_1403520a0_39 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[8];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403520a0_39) == 568, "");
struct s_140352790_34 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352790_34) == 1016, "");
struct s_140352cc0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352cc0_34) == 64, "");
#define s_140351040_1 class_1462e6510

struct s_140350650_0;
struct s_1403506d0_0;
struct s_1403506d0_1;
struct s_140350650_0;
struct s_140350650_0;
struct s_140350940_0;
struct s_1400ca040_32;
struct s_140350650_0;
struct s_1403506d0_0;
struct s_1403506d0_1;
struct s_140350940_0;
struct s_1400044d0_16;
struct s_140001440_32;
struct s_140350940_0;
struct s_140350e60_0;
struct s_140350e60_1;
struct s_140350e60_0;
#define s_140351040_1 class_1462e6510
struct class_1462e6510;
struct s_140350940_0;
struct s_140351490_0;
struct s_140351490_1;
struct s_140351890_0;
struct s_140350e60_0;
struct s_1403519f0_1;
struct s_1403506d0_0;
struct s_1403506d0_0;
struct s_140350940_0;
struct s_1403520a0_1;
struct s_140049ac0_43;
struct s_1400016d0_33;
struct s_1403506d0_0;
struct s_1403506d0_0;
struct s_140003340_34;
struct s_140003fc0_0;
struct s_140001440_32;
struct s_140003fc0_0;

extern const uint8_t g_1465b2370[];
extern const uint8_t g_1466e19f8[];
extern const uint8_t g_1466e1a30[];
extern v128_t g_1498c13b0;
extern uint8_t g_14a9ae148;

void sub_140350610(struct s_140350650_0 *a1, void *a2, void *a3);
void sub_140350650(struct s_140350650_0 *a1);
void sub_1403506d0(struct s_1403506d0_0 *a1, struct s_1403506d0_1 *a2);
int8_t sub_140350780(uint32_t a1, void *a2);
void sub_1403507c0(struct s_1403507c0_0 *a1, uint64_t a2);
void sub_140350870(struct s_140350870_0 *a1, void *a2, uint64_t a3);
void sub_140350940(struct s_140350940_0 *a1, struct s_140350940_1 *a2, uint128_t a3, uint8_t a4, uint64_t a5);
void sub_140350a10(struct s_140350a10_0 *a1, uint64_t a2);
void sub_140350ae0(struct s_140350ae0_0 *a1, struct s_140350ae0_1 *a2);
void sub_140350c70(struct s_140350c70_0 *a1, uint128_t a2, struct s_140350c70_2 *a3, struct s_140350c70_3 *a4);
int8_t sub_140350e10(struct s_140350e10_0 *a1);
void sub_140350e60(struct s_140350e60_0 *a1, struct s_140350e60_1 *a2, uint64_t a3);
void sub_140351040(struct s_140351040_0 *a1, struct s_140351040_1 *a2, uint32_t a3);
void sub_1403510d0(struct s_1403510d0_0 *a1, struct s_1403520a0_1 *a2, uint128_t a3);
void sub_140351490(struct s_140351490_0 *a1, struct s_140351490_1 *a2);
void sub_140351890(struct s_140351890_0 *a1);
void sub_1403519f0(struct s_1403519f0_0 *a1, struct s_1403519f0_1 *a2);
void sub_140351ea0(struct s_140351ea0_0 *a1, struct s_14520b230_1 *a2);
void sub_140351fb0(struct s_140351fb0_0 *a1, void *a2);
int8_t sub_1403520a0(struct s_1403520a0_0 *a1, struct s_1403520a0_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
int8_t sub_1403525f0(uint32_t a1, void *a2);
int32_t sub_140352630(struct s_140352630_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_140352760(uint32_t a1, uint64_t a2);
int32_t sub_140352790(void *a1, void *a2, struct s_140352790_2 *a3);
int8_t sub_140352aa0(void *a1, void *a2);
void sub_140352b40(struct s_140352b40_0 *a1, void *a2);
void sub_140352c90(void *a1, void *a2, struct s_140352fe0_2 *a3);
void sub_140352cc0(struct s_1453ab2d0_2 *a1);
void sub_140352d80(struct s_140352d80_0 *a1, void *a2);
void sub_140352fe0(struct s_140352fe0_0 *a1, void *a2, struct s_140352fe0_2 *a3);
uint64_t sub_140353420(uint64_t a1);

#ifdef __cplusplus
}
#endif
