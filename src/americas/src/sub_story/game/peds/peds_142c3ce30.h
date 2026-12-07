#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c3d5d0_32 s_1400016d0_33
#define s_142c3dba0_32 s_1400016d0_33
#define s_142c3e400_32 s_1400016d0_33
#define s_142c3f2d0_32 s_1400016d0_33
#define s_142c3e400_34 s_14014bcc0_33
#define s_142c3ce40_1 s_1400189b0_35
#define s_142c3cf40_32 s_140001440_32
#define s_142c3e400_44 s_142c3d040_33
#define s_142c3d040_34 s_1400189b0_35
#define s_142c3d360_32 s_140705c60_33
#define s_142c3d5d0_33 s_141b713d0_1
#define s_142c3d5d0_36 s_140916bc0_0
#define s_142c3d5d0_37 s_1400aee10_36
#define s_142c3d5d0_39 s_1405185e0_33
#define s_142c3d5d0_41 s_140003340_34
#define s_142c3dba0_35 s_1404f9cd0_32
#define s_142c3dba0_36 s_140001440_34
#define s_142c3dba0_37 s_140082520_32
#define s_142c3dba0_40 s_140014c20_0
#define s_142c3dba0_41 s_1402cd640_33
#define s_142c3e400_33 s_1403c7ca0_33
#define s_142c3e400_35 s_1409976f0_32
#define s_142c3e400_40 s_140001440_34
#define s_142c3e400_42 s_1407c83d0_33
#define s_142c3e400_43 s_142c3d040_32
#define s_142c3e860_2 s_1400189b0_35
#define s_142c3e8c0_32 s_140051d40_34
#define s_142c3e8c0_33 s_1409edf70_33
#define s_142c3e8c0_34 s_1409edf70_34
#define s_142c3e8c0_35 s_1409edf70_34
#define s_142c3e8c0_36 s_14082eeb0_36
#define s_142c3f090_32 s_140001440_32
#define s_142c3f090_34 s_1400b3140_34
#define s_142c3f090_36 s_1400b3140_34
#define s_142c3f1a0_0 s_140212470_32
#define s_142c3f1e0_32 s_140001440_32
#define s_142c3f1e0_35 s_14002eb40_36
#define s_142c3f1e0_37 s_14002eb40_36
#define s_142c3f270_32 s_1401ebae0_38
#define s_142c3f2d0_34 s_140003340_34
#define s_142c3f2d0_35 s_1409976f0_32

struct s_142c3d040_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d040_32) == 232, "");
struct s_142c3d040_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[64];
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[320];
            uint8_t f0x1a0_8;
            uint8_t _pad_0x1a1[15];
            uint64_t f0x1b0_64;
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            uint8_t f0x1bc_8;
            uint8_t _pad_0x1bd[3];
            uint32_t f0x1c0_32;
            uint8_t f0x1c4_8;
            uint8_t _pad_0x1c5[179];
            uint64_t f0x278_64;
            uint64_t f0x280_64;
            union { uint32_t f0x288_32; float f0x288_f32; };
            union { uint32_t f0x28c_32; float f0x28c_f32; };
            uint8_t f0x290_8;
            uint8_t _pad_0x291[76];
            uint64_t f0x2dd_64;
            uint8_t _pad_0x2e5[75];
            union { uint32_t f0x330_32; float f0x330_f32; };
            uint8_t f0x334_8;
            uint8_t f0x335_8;
            uint8_t f0x336_8;
            uint8_t f0x337_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
            uint8_t _pad1_0x60[340];
            uint32_t f0x1b4_32;
            uint8_t _pad1_0x1b8[208];
            uint64_t f0x288_64;
            uint8_t _pad1_0x290[80];
            union { uint32_t f0x2e0_32; float f0x2e0_f32; };
            uint8_t f0x2e4_8;
            uint8_t _pad1_0x2e5[75];
            uint64_t f0x330_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[822];
            uint16_t f0x336_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d040_33) == 824, "");
struct s_142c3d040_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d040_35) == 24, "");
struct s_142c3d040_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d040_36) == 24, "");
struct s_142c3d5d0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[71];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[1];
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[469];
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d5d0_34) == 561, "");
struct s_142c3d5d0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[164];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[36];
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[209];
            uint8_t f0xd1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d5d0_35) == 214, "");
struct s_142c3d5d0_38 {
    uint8_t _pad_0x0[2308];
    union { uint32_t f0x904_32; float f0x904_f32; };
    uint8_t _pad_0x908[488];
    union { uint32_t f0xaf0_32; float f0xaf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d5d0_38) == 2804, "");
struct s_142c3d5d0_40 {
    uint8_t _pad_0x0[11248];
    uint16_t f0x2bf0_16;
    uint8_t f0x2bf2_8;
    uint8_t _pad_0x2bf3[2461];
    uint16_t f0x3590_16;
    uint8_t f0x3592_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d5d0_40) == 13715, "");
struct s_142c3d5d0_42 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[156];
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[24];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[4];
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[16];
            uint8_t f0x100_8;
            uint8_t f0x101_8;
            uint8_t _pad_0x102[2];
            union { uint32_t f0x104_32; float f0x104_f32; };
            uint32_t f0x108_32;
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint8_t _pad_0x118[40];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            uint8_t f0x154_8;
            uint8_t _pad_0x155[3];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint64_t f0x158_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[348];
            uint64_t f0x15c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3d5d0_42) == 356, "");
struct s_142c3dba0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[172];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[16];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
            uint8_t f0xd4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3dba0_33) == 213, "");
struct s_142c3dba0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint8_t f0x16_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3dba0_34) == 56, "");
struct s_142c3dba0_39 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3dba0_39) == 72, "");
struct s_142c3e400_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[1];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[32];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[15];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[36];
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[128];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[112];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[28];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[100];
            uint8_t f0x230_8;
            uint8_t _pad_0x231[147];
            union { uint32_t f0x2c4_32; float f0x2c4_f32; };
            uint8_t _pad_0x2c8[24];
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[24];
            union { uint32_t f0x2fc_32; float f0x2fc_f32; };
            uint8_t _pad_0x300[112];
            uint8_t f0x370_8;
            uint8_t _pad_0x371[55];
            uint64_t f0x3a8_64;
            uint8_t _pad_0x3b0[40];
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[4];
            uint32_t f0x3e0_32;
            uint8_t _pad_0x3e4[16];
            uint32_t f0x3f4_32;
            uint32_t f0x3f8_32;
            uint32_t f0x3fc_32;
            uint32_t f0x400_32;
            uint8_t _pad_0x404[20];
            uint32_t f0x418_32;
            uint8_t _pad_0x41c[4];
            uint64_t f0x420_64;
            uint32_t f0x428_32;
            uint8_t _pad_0x42c[4];
            uint32_t f0x430_32;
            uint8_t _pad_0x434[16];
            uint32_t f0x444_32;
            uint8_t _pad_0x448[12];
            uint32_t f0x454_32;
            uint8_t _pad_0x458[56];
            uint32_t f0x490_32;
            uint8_t _pad_0x494[4];
            uint64_t f0x498_64;
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[4];
            uint32_t f0x4a8_32;
            uint8_t _pad_0x4ac[4];
            uint32_t f0x4b0_32;
            uint8_t _pad_0x4b4[4];
            uint32_t f0x4b8_32;
            uint8_t _pad_0x4bc[12];
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[1720];
            uint32_t f0xb88_32;
            uint8_t _pad_0xb8c[4];
            uint64_t f0xb90_64;
            uint8_t _pad_0xb98[32];
            uint64_t f0xbb8_64;
            uint8_t _pad_0xbc0[64];
            uint32_t f0xc00_32;
            uint8_t _pad_0xc04[4];
            uint32_t f0xc08_32;
            uint8_t _pad_0xc0c[164];
            uint32_t f0xcb0_32;
            uint8_t _pad_0xcb4[8];
            union { uint32_t f0xcbc_32; float f0xcbc_f32; };
            union { uint32_t f0xcc0_32; float f0xcc0_f32; };
            uint8_t _pad_0xcc4[92];
            uint32_t f0xd20_32;
            uint8_t _pad_0xd24[84];
            uint32_t f0xd78_32;
            uint8_t _pad_0xd7c[4];
            uint32_t f0xd80_32;
            uint8_t _pad_0xd84[4];
            uint64_t f0xd88_64;
            uint8_t _pad_0xd90[16];
            uint64_t f0xda0_64;
            uint8_t _pad_0xda8[1896];
            uint64_t f0x1510_64;
            uint64_t f0x1518_64;
            uint8_t _pad_0x1520[12];
            union { uint32_t f0x152c_32; float f0x152c_f32; };
            union { uint32_t f0x1530_32; float f0x1530_f32; };
            union { uint32_t f0x1534_32; float f0x1534_f32; };
            uint32_t f0x1538_32;
            uint8_t _pad_0x153c[92];
            uint64_t f0x1598_64;
            uint8_t _pad_0x15a0[424];
            uint64_t f0x1748_64;
            uint8_t _pad_0x1750[424];
            uint64_t f0x18f8_64;
            uint8_t _pad_0x1900[424];
            uint64_t f0x1aa8_64;
            uint8_t _pad_0x1ab0[416];
            uint64_t f0x1c50_64;
            uint32_t f0x1c58_32;
            uint8_t _pad_0x1c5c[4];
            uint32_t f0x1c60_32;
            uint8_t _pad_0x1c64[76];
            uint32_t f0x1cb0_32;
            uint32_t f0x1cb4_32;
            uint8_t _pad_0x1cb8[160];
            uint64_t f0x1d58_64;
            uint8_t _pad_0x1d60[336];
            uint64_t f0x1eb0_64;
            uint32_t f0x1eb8_32;
            uint8_t _pad_0x1ebc[4];
            uint32_t f0x1ec0_32;
            uint32_t f0x1ec4_32;
            uint64_t f0x1ec8_64;
            uint8_t _pad_0x1ed0[704];
            uint32_t f0x2190_32;
            uint8_t _pad_0x2194[20];
            uint64_t f0x21a8_64;
            uint64_t f0x21b0_64;
            uint8_t _pad_0x21b8[16];
            uint32_t f0x21c8_32;
            uint8_t _pad_0x21cc[56];
            uint32_t f0x2204_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[65];
            uint8_t f0x59_8;
            uint8_t _pad1_0x5a[790];
            uint32_t f0x370_32;
            uint8_t _pad1_0x374[2080];
            uint32_t f0xb94_32;
            uint8_t _pad1_0xb98[115];
            uint32_t f0xc0b_32;
            uint8_t _pad1_0xc0f[173];
            uint64_t f0xcbc_64;
            uint8_t _pad1_0xcc4[183];
            uint32_t f0xd7b_32;
            uint8_t _pad1_0xd7f[2077];
            uint32_t f0x159c_32;
            uint8_t _pad1_0x15a0[428];
            uint32_t f0x174c_32;
            uint8_t _pad1_0x1750[428];
            uint32_t f0x18fc_32;
            uint8_t _pad1_0x1900[428];
            uint32_t f0x1aac_32;
            uint8_t _pad1_0x1ab0[684];
            uint32_t f0x1d5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3e400_36) == 8712, "");
struct s_142c3e400_37 {
    uint8_t _pad_0x0[2308];
    uint32_t f0x904_32;
    uint8_t _pad_0x908[488];
    uint32_t f0xaf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3e400_37) == 2804, "");
struct s_142c3e400_41 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3e400_41) == 4304, "");
struct s_142c3f090_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3f090_33) == 4272, "");
struct s_142c3f090_35 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3f090_35) == 4272, "");
struct s_142c3f1e0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3f1e0_33) == 152, "");
struct s_142c3f1e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3f1e0_34) == 40, "");
struct s_142c3f1e0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3f1e0_36) == 40, "");
struct s_142c3f2d0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[392];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c3f2d0_33) == 452, "");
#define s_142c3e400_38 class_1462e68f0
#define s_142c3cea0_0 class_146345ef0
#define s_142c3d040_0 class_146345ef0
#define s_142c3dba0_38 class_146347430
#define s_142c3e400_39 class_14653e240
#define s_142c3cf70_32 class_146628a10
#define s_142c3d2a0_32 class_146628a10

struct class_146345ef0;
struct class_1465304f0;
struct s_140792d60_1;
struct s_1400189b0_35;
#define s_142c3cea0_0 class_146345ef0
struct class_146345ef0;
struct s_1400189b0_35;
struct s_140212470_32;

extern uint32_t g_149aa27e8;
extern uint32_t g_149aa27f0;
extern uint32_t g_149aa292c;
extern uint8_t g_149aa298c;
extern uint8_t g_149aa2994;
extern uint32_t g_149aa2998;

int8_t sub_142c3cea0(struct s_142c3cea0_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_142c3cf40(void *a1);
void sub_142c3d040(struct class_146345ef0 *a1);
int8_t class_146345ef0__vf1(uint64_t a1, uint32_t a2);
void *class_146345ef0__vf2(uint64_t a1, void *a2);
int8_t sub_142c3f1a0(struct s_142c3f1a0_0 *a1);

#ifdef __cplusplus
}
#endif
