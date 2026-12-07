#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#define s_14087e530_34 s_140034e90_1
#define s_14087e670_33 s_140034e90_1
#define s_14087e670_35 s_140034e90_1
#define s_14087e0f0_32 s_1400535c0_34
#define s_14087e530_32 s_1400189b0_35
#define s_14087e530_33 s_14020ec40_33
#define s_14087e530_35 s_1403c1960_37
#define s_14087e670_32 s_14003aff0_32
#define s_14087e670_34 s_14003aff0_32
#define s_14087e670_37 s_1400189b0_35
#define s_14087e7a0_32 s_1400189b0_35
#define s_14087e7a0_33 s_1400189b0_35

#define FD_SLOTS_class_1463376b8 FD_SLOTS_class_146209118
struct class_1463376b8_vtbl { FD_SLOTS_class_1463376b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463376b8_vtbl) == 8, "");
#define FD_SLOTS_class_146680760 FD_SLOTS_class_146680790
struct class_146680760_vtbl { FD_SLOTS_class_146680760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680760_vtbl) == 40, "");
#define FD_FIELDS_class_1463376b8 FD_FIELDS_class_146209118 \
    uint8_t _pad_0x198[2312]; \
    uint64_t f0xaa0_64; \
    uint8_t f0xaa8_8; \
    uint8_t _pad_0xaa9[71]; \
    uint64_t f0xaf0_64;  \
    uint8_t _pad_0xaf8[24]; \
    uint64_t f0xb10_64;  \
    uint64_t f0xb18_64;  \
    uint8_t _pad_0xb20[32]; \
    uint64_t f0xb40_64;  \
    uint8_t _pad_0xb48[8]; \
    uint32_t f0xb50_32; \
    uint8_t _pad_0xb54[12]; \
    uint64_t f0xb60_64;  \
    uint8_t _pad_0xb68[8]; \
    uint64_t f0xb70_64; \
    uint8_t f0xb78_8; \
    uint8_t _pad_0xb79[3]; \
    uint32_t f0xb7c_32; \
    uint16_t f0xb80_16; \
    uint8_t _pad_0xb82[2]; \
    uint64_t f0xb84_64; \
    uint8_t f0xb8c_8; \
    uint8_t _pad_0xb8d[3]; \
    uint64_t f0xb90_64; \
    uint32_t f0xb98_32; \
    uint16_t f0xb9c_16; \
    uint8_t _pad_0xb9e[2]; \
    uint64_t f0xba0_64; \
    uint32_t f0xba8_32; \
    uint8_t f0xbac_8; \
    uint8_t _pad_0xbad[3]; \
    uint32_t f0xbb0_32; \
    uint8_t f0xbb4_8; \
    uint8_t _pad_0xbb5[75]; \
    uint8_t f0xc00_8; \
    uint8_t _pad_0xc01[15]; \
    uint8_t f0xc10_8; \
    uint8_t _pad_0xc11[143];
struct class_1463376b8 { union { struct class_1463376b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463376b8 
#ifdef __cplusplus
struct class_1463376b8 * ctor(); struct class_1463376b8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463376b8) == 3232, "");
#define FD_FIELDS_class_146680760 FD_FIELDS_class_146680790 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            uint64_t f0x3c_64; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[56]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[32]; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[12]; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[16]; \
            uint64_t f0xf8_64; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[16]; \
            uint32_t f0x114_32; \
            uint8_t _pad_0x118[16]; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[16]; \
            uint32_t f0x144_32; \
            uint8_t _pad_0x148[48]; \
            uint64_t f0x178_64; \
            uint64_t f0x180_64;  \
            uint8_t _pad_0x188[8]; \
            uint64_t f0x190_64; \
            uint8_t _pad_0x198[32]; \
            uint32_t f0x1b8_32; \
            uint64_t f0x1bc_64; \
            uint32_t f0x1c4_32; \
            uint8_t _pad_0x1c8[52]; \
            uint8_t f0x1fc_8; \
            uint8_t _pad_0x1fd[51]; \
            uint32_t f0x230_32; \
            uint8_t f0x234_8; \
            uint8_t _pad_0x235[19]; \
            uint64_t f0x248_64; \
            uint64_t f0x250_64; \
            uint8_t f0x258_8; \
            uint8_t _pad_0x259[3]; \
            uint64_t f0x25c_64; \
            uint8_t _pad_0x264[36]; \
            uint64_t f0x288_64; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[16]; \
            uint32_t f0x2a4_32; \
            uint8_t _pad_0x2a8[16]; \
            uint64_t f0x2b8_64; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[16]; \
            uint32_t f0x2d4_32; \
            uint8_t _pad_0x2d8[16]; \
            uint64_t f0x2e8_64; \
            uint32_t f0x2f0_32; \
            uint8_t _pad_0x2f4[16]; \
            uint32_t f0x304_32; \
            uint8_t _pad_0x308[32]; \
            uint64_t f0x328_64; \
            uint32_t f0x330_32; \
            uint8_t f0x334_8; \
            uint8_t _pad_0x335[3]; \
            uint8_t f0x338_8; \
            uint8_t _pad_0x339[3]; \
            uint64_t f0x33c_64; \
            uint32_t f0x344_32; \
            uint8_t _pad_0x348[32]; \
            uint64_t f0x368_64;  \
            uint64_t f0x370_64;  \
            uint64_t f0x378_64; \
            uint8_t _pad_0x380[12]; \
            uint32_t f0x38c_32; \
            uint8_t _pad_0x390[16]; \
            uint64_t f0x3a0_64; \
            uint32_t f0x3a8_32; \
            uint8_t _pad_0x3ac[16]; \
            uint32_t f0x3bc_32; \
            uint8_t _pad_0x3c0[16]; \
            uint64_t f0x3d0_64; \
            uint32_t f0x3d8_32; \
            uint8_t _pad_0x3dc[16]; \
            uint32_t f0x3ec_32; \
            uint8_t _pad_0x3f0[48]; \
            uint64_t f0x420_64; \
            uint64_t f0x428_64;  \
            uint8_t _pad_0x430[8]; \
            uint32_t f0x438_32; \
            uint32_t f0x43c_32; \
            uint8_t _pad_0x440[32]; \
            uint32_t f0x460_32; \
            uint64_t f0x464_64; \
            uint32_t f0x46c_32; \
            uint8_t _pad_0x470[52]; \
            uint8_t f0x4a4_8; \
            uint8_t _pad_0x4a5[51]; \
            uint32_t f0x4d8_32; \
            uint8_t f0x4dc_8; \
            uint8_t _pad_0x4dd[19]; \
            uint64_t f0x4f0_64; \
            uint64_t f0x4f8_64; \
            uint8_t f0x500_8; \
            uint8_t _pad_0x501[3]; \
            uint64_t f0x504_64; \
            uint8_t _pad_0x50c[36]; \
            uint64_t f0x530_64; \
            uint32_t f0x538_32; \
            uint8_t _pad_0x53c[16]; \
            uint32_t f0x54c_32; \
            uint8_t _pad_0x550[16]; \
            uint64_t f0x560_64; \
            uint32_t f0x568_32; \
            uint8_t _pad_0x56c[16]; \
            uint32_t f0x57c_32; \
            uint8_t _pad_0x580[16]; \
            uint64_t f0x590_64; \
            uint32_t f0x598_32; \
            uint8_t _pad_0x59c[16]; \
            uint32_t f0x5ac_32; \
            uint8_t _pad_0x5b0[48]; \
            uint64_t f0x5e0_64; \
            uint8_t _pad_0x5e8[56]; \
            uint32_t f0x620_32; \
            uint8_t _pad_0x624[16]; \
            uint64_t f0x634_64; \
            uint32_t f0x63c_32; \
            uint8_t _pad_0x640[16]; \
            uint32_t f0x650_32; \
            uint8_t _pad_0x654[36]; \
            uint64_t f0x678_64;  \
            uint8_t _pad_0x680[8]; \
            uint64_t f0x688_64; \
            uint64_t f0x690_64;  \
            uint8_t _pad_0x698[8]; \
            uint64_t f0x6a0_64; \
            uint8_t _pad_0x6a8[36]; \
            uint64_t f0x6cc_64; \
            uint32_t f0x6d4_32; \
            uint8_t _pad_0x6d8[16]; \
            uint32_t f0x6e8_32; \
            uint8_t _pad_0x6ec[16]; \
            uint64_t f0x6fc_64; \
            uint32_t f0x704_32; \
            uint8_t _pad_0x708[16]; \
            uint32_t f0x718_32; \
            uint8_t _pad_0x71c[16]; \
            uint64_t f0x72c_64; \
            uint32_t f0x734_32; \
            uint8_t _pad_0x738[16]; \
            uint32_t f0x748_32; \
            uint8_t _pad_0x74c[32]; \
            uint32_t f0x76c_32; \
            uint8_t _pad_0x770[32]; \
            uint32_t f0x790_32; \
            uint32_t f0x794_32; \
            uint8_t _pad_0x798[8]; \
            uint64_t f0x7a0_64;  \
            uint8_t _pad_0x7a8[8]; \
            uint64_t f0x7b0_64; \
            uint8_t _pad_0x7b8[24]; \
            uint8_t f0x7d0_8; \
            uint8_t _pad_0x7d1[3]; \
            uint8_t f0x7d4_8; \
            uint8_t _pad_0x7d5[47]; \
            uint32_t f0x804_32; \
            uint8_t _pad_0x808[8]; \
            uint64_t f0x810_64;  \
            uint8_t _pad_0x818[8]; \
            uint64_t f0x820_64; \
            uint8_t _pad_0x828[24]; \
            uint8_t f0x840_8; \
            uint8_t _pad_0x841[3]; \
            uint8_t f0x844_8; \
            uint8_t _pad_0x845[47]; \
            uint32_t f0x874_32; \
            uint8_t _pad_0x878[16]; \
            uint64_t f0x888_64;  \
            uint16_t f0x890_16; \
            uint16_t f0x892_16; \
            uint8_t _pad_0x894[140]; \
            uint64_t f0x920_64; \
            uint64_t f0x928_64;  \
            uint64_t f0x930_64;  \
            uint8_t _pad_0x938[8]; \
            uint64_t f0x940_64; \
            uint8_t f0x948_8; \
            uint8_t _pad_0x949[3]; \
            uint32_t f0x94c_32; \
            uint16_t f0x950_16; \
            uint8_t _pad_0x952[2]; \
            uint64_t f0x954_64; \
            uint8_t f0x95c_8; \
            uint8_t _pad_0x95d[3]; \
            uint64_t f0x960_64; \
            uint32_t f0x968_32; \
            uint16_t f0x96c_16; \
            uint8_t _pad_0x96e[2]; \
            uint64_t f0x970_64; \
            uint32_t f0x978_32; \
            uint8_t f0x97c_8; \
            uint8_t _pad_0x97d[3]; \
            uint32_t f0x980_32; \
            uint8_t f0x984_8; \
            uint8_t _pad_0x985[75]; \
            uint8_t f0x9d0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[1880]; \
            uint64_t f0x790_64; \
            uint8_t _pad1_0x798[248]; \
            uint32_t f0x890_32; \
        }; \
    };
struct class_146680760 { union { struct class_146680760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680760 
#ifdef __cplusplus
struct class_146680760 * ctor_2(); uint64_t ctor(); uint64_t vf0(uint64_t a2, uint128_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680760) == 2513, "");
struct s_14087e0f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[96];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[96];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[144];
    uint16_t f0x200_16;
    uint8_t _pad_0x202[22];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint64_t f0x228_64;
    uint8_t f0x230_8;
    uint8_t _pad_0x231[3];
    uint64_t f0x234_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e0f0_0) == 572, "");
struct s_14087e490_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[80];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[8];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[64];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[20];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[52];
            uint8_t f0x160_8;
            uint8_t f0x161_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint16_t f0x160_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e490_0) == 354, "");
struct s_14087e670_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e670_36) == 32, "");

struct class_1463376b8;
struct class_1466806f0;
struct class_146680760;
struct s_14087e0f0_0;
struct s_14087e490_0;

extern const uint8_t g_1463376b8[];
extern const uint8_t g_1466806f0[];
extern const uint8_t g_146680758[];
extern const uint8_t g_146680760[];
extern const uint8_t g_146680788[];

void sub_14087e0f0(struct s_14087e0f0_0 *a1);
void sub_14087e490(struct s_14087e490_0 *a1);
struct class_1466806f0 *sub_14087e640(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
