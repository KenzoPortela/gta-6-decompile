#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5d5f0_1 s_1400016d0_33
#define s_140d5d790_0 s_1400016d0_33
#define s_140d5d9a0_0 s_140161050_32
#define s_140d5dce0_0 s_1407cb3a0_0
#define s_140d5dd60_0 s_1407cb3a0_0
#define s_140d5d730_32 s_1409a14a0_32
#define s_140d5e840_0 s_140c47d70_0
#define s_140d5cf40_33 s_14001b020_1
#define s_140d5cf40_34 s_140084350_40
#define s_140d5d070_0 s_14004cb50_0
#define s_140d5d0d0_33 s_14004cba0_33
#define s_140d5d0d0_34 s_14001b020_1
#define s_140d5d120_34 s_140001000_32
#define s_140d5d6a0_1 s_140001440_32
#define s_140d5d6a0_32 s_14016a970_34
#define s_140d5d790_32 s_140001000_32
#define s_140d5d790_34 s_140007210_32
#define s_140d5d790_36 s_1401d85a0_41
#define s_140d5d830_0 s_1400548c0_40
#define s_140d5d9a0_1 s_140014c20_0
#define s_140d5d9a0_32 s_140040120_33
#define s_140d5de80_0 s_1407cb3a0_0
#define s_140d5e110_32 s_140001550_32
#define s_140d5e110_33 s_140003a10_33
#define s_140d5e110_34 s_140003fc0_33
#define s_140d5e110_35 s_140003a10_33
#define s_140d5e110_36 s_140003a10_33
#define s_140d5e110_37 s_140003a10_33
#define s_140d5e110_38 s_140003a10_33
#define s_140d5e110_39 s_140003a10_33
#define s_140d5e110_40 s_140003a10_33
#define s_140d5e110_41 s_140003a10_33
#define s_140d5e110_42 s_140003a10_33
#define s_140d5e110_43 s_140003a10_33
#define s_140d5e840_32 s_140001550_32
#define s_140d5e840_33 s_140003a10_33
#define s_140d5e840_34 s_140003fc0_33
#define s_140d5e940_0 s_140d5e8b0_0
#define s_140d5e8b0_32 s_140001550_32
#define s_140d5e8b0_33 s_140003a10_33
#define s_140d5e8b0_34 s_140003fc0_33
#define s_140d5e9d0_32 s_140001550_32
#define s_140d5e9d0_33 s_140003a10_33
#define s_140d5e9d0_34 s_140003fc0_33
#define s_140d5f1a0_32 s_140001550_32
#define s_140d5f1a0_33 s_140003a10_33
#define s_140d5f1a0_34 s_140003fc0_33
#define s_140d5f360_32 s_140001550_32
#define s_140d5f360_34 s_140003a10_33
#define s_140d5f360_35 s_140003fc0_33

#define FD_SLOTS_class_146509510 \
    fn_t vf0;
struct class_146509510_vtbl { FD_SLOTS_class_146509510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509510_vtbl) == 8, "");
#define FD_SLOTS_class_14653f558 \
    fn_t vf0_deleting_dtor;
struct class_14653f558_vtbl { FD_SLOTS_class_14653f558 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f558_vtbl) == 8, "");
#define FD_FIELDS_class_146509510 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[84]; \
    uint32_t f0x80_32; \
    uint64_t f0x84_64; \
    uint16_t f0x8c_16; \
    uint8_t f0x8e_8; \
    uint8_t _pad_0x8f[81]; \
    uint32_t f0xe0_32; \
    uint64_t f0xe4_64; \
    uint16_t f0xec_16; \
    uint8_t f0xee_8; \
    uint8_t _pad_0xef[145]; \
    uint8_t f0x180_8; \
    uint8_t _pad_0x181[31]; \
    uint8_t f0x1a0_8; \
    uint8_t _pad_0x1a1[143]; \
    uint32_t f0x230_32; \
    uint64_t f0x234_64; \
    uint16_t f0x23c_16; \
    uint8_t f0x23e_8; \
    uint8_t _pad_0x23f[81]; \
    uint32_t f0x290_32; \
    uint64_t f0x294_64; \
    uint16_t f0x29c_16; \
    uint8_t f0x29e_8;
struct class_146509510 { union { struct class_146509510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509510 
#ifdef __cplusplus
struct class_146509510 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509510) == 671, "");
#define FD_FIELDS_class_14653f558 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint64_t f0x10_64; struct class_14653f558 *f0x10_p; }; \
            uint8_t _pad_0x18[16]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[132]; \
            uint32_t f0xbc_32; \
            uint8_t _pad_0xc0[56]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[28]; \
            uint64_t f0x118_64; \
            uint8_t _pad_0x120[24]; \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[48]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[668]; \
            uint64_t f0x410_64;  \
            uint64_t f0x418_64;  \
            uint64_t f0x420_64;  \
            uint8_t _pad_0x428[32]; \
            uint32_t f0x448_32; \
            uint8_t _pad_0x44c[52]; \
            uint32_t f0x480_32; \
            uint8_t _pad_0x484[28]; \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[20]; \
            uint32_t f0x4b8_32; \
            uint8_t _pad_0x4bc[20]; \
            uint8_t f0x4d0_8; \
            uint8_t _pad_0x4d1[23]; \
            uint8_t f0x4e8_8; \
            uint8_t _pad_0x4e9[23]; \
            uint32_t f0x500_32; \
            uint8_t _pad_0x504[4]; \
            uint16_t f0x508_16; \
            uint8_t _pad_0x50a[6]; \
            uint64_t f0x510_64;  \
            uint32_t f0x518_32; \
            uint32_t f0x51c_32; \
            uint64_t f0x520_64; \
            uint8_t _pad_0x528[4]; \
            uint8_t f0x52c_8; \
            uint8_t _pad_0x52d[19]; \
            uint64_t f0x540_64;  \
            uint8_t _pad_0x548[72]; \
            uint32_t f0x590_32; \
            uint64_t f0x594_64; \
            uint16_t f0x59c_16; \
            uint8_t f0x59e_8; \
            uint8_t _pad_0x59f[65]; \
            uint32_t f0x5e0_32; \
            uint64_t f0x5e4_64; \
            uint16_t f0x5ec_16; \
            uint8_t f0x5ee_8; \
            uint8_t _pad_0x5ef[81]; \
            uint8_t f0x640_8; \
            uint8_t _pad_0x641[23]; \
            uint8_t f0x658_8; \
            uint8_t _pad_0x659[7]; \
            uint8_t f0x660_8; \
            uint8_t _pad_0x661[3]; \
            uint32_t f0x664_32; \
            uint8_t f0x668_8; \
            uint8_t _pad_0x669[3]; \
            uint64_t f0x66c_64; \
            uint32_t f0x674_32; \
            uint32_t f0x678_32; \
            uint8_t _pad_0x67c[4]; \
            uint64_t f0x680_64;  \
            uint64_t f0x688_64;  \
            uint64_t f0x690_64; \
            uint64_t f0x698_64;  \
            uint64_t f0x6a0_64;  \
            uint8_t _pad_0x6a8[8]; \
            uint64_t f0x6b0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[240]; \
            uint64_t f0xf8_64; \
        }; \
    };
struct class_14653f558 { union { struct class_14653f558_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f558 
#ifdef __cplusplus
struct class_14653f558 * ctor(); struct class_14653f558 * deleting_dtor(uint32_t a2); struct class_14653f558 * sub_140d5f640(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f558) == 1720, "");
struct s_140d5d0d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d0d0_0) == 16, "");
struct s_140d5d0d0_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d0d0_32) == 1136, "");
struct s_140d5d120_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d120_32) == 128, "");
struct s_140d5d120_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[184];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d120_33) == 264, "");
struct s_140d5d4d0_0 {
    uint8_t _pad_0x0[1668];
    uint32_t f0x684_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d4d0_0) == 1672, "");
struct s_140d5d520_0 {
    uint8_t _pad_0x0[69060];
    uint32_t f0x10dc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d520_0) == 69064, "");
struct s_140d5d540_0 {
    uint8_t _pad_0x0[68808];
    uint32_t f0x10cc8_32;
    uint32_t f0x10ccc_32;
    uint8_t f0x10cd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d540_0) == 68817, "");
struct s_140d5d5c0_0 {
    uint8_t _pad_0x0[68796];
    uint32_t f0x10cbc_32;
    uint64_t f0x10cc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d5c0_0) == 68808, "");
struct s_140d5d790_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d790_33) == 304, "");
struct s_140d5d830_1 {
    uint8_t _pad_0x0[1664];
    uint32_t f0x680_32;
    uint32_t f0x684_32;
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d830_1) == 1680, "");
struct s_140d5e8b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[2072];
            uint64_t f0x820_64;
            uint32_t f0x828_32;
            uint64_t f0x82c_64;
            uint32_t f0x834_32;
            uint8_t f0x838_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[2088];
            uint32_t f0x830_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e8b0_0) == 2105, "");
struct s_140d5eb60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[23];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[23];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[28];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[67];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[36];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[2];
    uint64_t f0x1cc_64;
    uint32_t f0x1d4_32;
    uint8_t f0x1d8_8;
    uint8_t _pad_0x1d9[3];
    uint64_t f0x1dc_64;
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5eb60_0) == 488, "");
struct s_140d5ee50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[425];
            uint8_t f0x1a9_8;
            uint8_t _pad_0x1aa[142];
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[92];
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[571];
            uint32_t f0x23b_32;
            uint8_t _pad1_0x23f[92];
            uint32_t f0x29b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ee50_0) == 671, "");
struct s_140d5efc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[92];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[24];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[88];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[7];
            uint8_t f0x168_8;
            uint8_t f0x169_8;
            uint8_t _pad_0x16a[22];
            uint8_t f0x180_8;
            uint8_t _pad_0x181[7];
            uint8_t f0x188_8;
            uint8_t _pad_0x189[23];
            uint8_t f0x1a0_8;
            uint8_t _pad_0x1a1[7];
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[23];
            uint32_t f0x1c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[139];
            uint32_t f0x8b_32;
            uint8_t _pad1_0x8f[92];
            uint32_t f0xeb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5efc0_0) == 452, "");
struct s_140d5f1a0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[687];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[88];
    uint32_t f0x410_32;
    uint64_t f0x414_64;
    uint16_t f0x41c_16;
    uint8_t f0x41e_8;
    uint8_t _pad_0x41f[65];
    uint32_t f0x460_32;
    uint64_t f0x464_64;
    uint16_t f0x46c_16;
    uint8_t f0x46e_8;
    uint8_t _pad_0x46f[1];
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f1a0_0) == 1140, "");
struct s_140d5f2f0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[17];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f2f0_0) == 121, "");
struct s_140d5f360_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f360_33) == 24, "");
struct s_140d5f650_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[12];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[15];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[3];
    uint64_t f0xd4_64;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[31];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[11];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[3];
    uint64_t f0x114_64;
    uint64_t f0x11c_64;
    uint8_t f0x124_8;
    uint8_t _pad_0x125[3];
    uint64_t f0x128_64;
    uint8_t f0x130_8;
    uint8_t f0x131_8;
    uint8_t _pad_0x132[2];
    uint16_t f0x134_16;
    uint8_t f0x136_8;
    uint8_t _pad_0x137[1];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[3];
    uint32_t f0x13c_32;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[14];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[23];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[7];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[3];
    uint32_t f0x174_32;
    uint8_t f0x178_8;
    uint8_t _pad_0x179[3];
    uint64_t f0x17c_64;
    uint8_t _pad_0x184[12];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[15];
    uint16_t f0x1a0_16;
    uint8_t f0x1a2_8;
    uint8_t f0x1a3_8;
    uint8_t _pad_0x1a4[28];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[12];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[15];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[28];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[12];
    uint8_t f0x210_8;
    uint8_t _pad_0x211[3];
    uint64_t f0x214_64;
    uint8_t _pad_0x21c[4];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[31];
    uint32_t f0x240_32;
    uint8_t f0x244_8;
    uint8_t _pad_0x245[11];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[3];
    uint64_t f0x254_64;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint8_t f0x264_8;
    uint8_t _pad_0x265[3];
    uint64_t f0x268_64;
    uint8_t f0x270_8;
    uint8_t f0x271_8;
    uint8_t _pad_0x272[2];
    uint16_t f0x274_16;
    uint8_t f0x276_8;
    uint8_t _pad_0x277[1];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[3];
    uint32_t f0x27c_32;
    uint16_t f0x280_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f650_0) == 642, "");
#define s_140d5d5f0_32 class_1463e5de0
#define s_140d5d790_35 class_1463e5de0
#define s_140d5d070_2 class_14653d730
#define s_140d5d120_0 class_14653d730
#define s_140d5d560_0 class_14653d730
#define s_140d5d590_0 class_14653d730
#define s_140d5d640_0 class_14653d730
#define s_140d5d730_0 class_14653d730
#define s_140d5d8e0_0 class_14653d730
#define s_140d5cf40_32 class_146628a10

struct class_146419aa0;
struct class_146509510;
struct class_14653d730;
struct class_14653f558;
struct s_14004cb50_0;
#define s_140d5d070_2 class_14653d730
struct class_14653d730;
struct s_140d5d0d0_0;
#define s_140d5d120_0 class_14653d730
struct class_14653d730;
struct s_140d5d4d0_0;
struct s_140d5d520_0;
struct s_140d5d540_0;
#define s_140d5d560_0 class_14653d730
struct class_14653d730;
#define s_140d5d590_0 class_14653d730
struct class_14653d730;
struct s_140d5d5c0_0;
struct s_1400016d0_33;
#define s_140d5d640_0 class_14653d730
struct class_14653d730;
struct s_140001440_32;
#define s_140d5d730_0 class_14653d730
struct class_14653d730;
struct s_1400016d0_33;
struct s_1400548c0_40;
struct s_140d5d830_1;
#define s_140d5d8e0_0 class_14653d730
struct class_14653d730;
struct s_140161050_32;
struct s_140014c20_0;
struct s_1407cb3a0_0;
struct s_1407cb3a0_0;
struct s_1407cb3a0_0;
struct s_140c47d70_0;
struct s_140d5e8b0_0;
struct s_140d5e8b0_0;
struct s_140d5eb60_0;
struct s_140d5ee50_0;
struct s_140d5efc0_0;
struct s_140d5f1a0_0;
struct s_140d5f2f0_0;
struct s_140d5f650_0;
#define s_141884260_0 class_14653d730
struct class_14653d730;

extern const uint8_t g_146305840[];
extern const uint8_t g_146419aa0[];
extern const uint8_t g_146509510[];
extern const uint8_t g_14653d730[];
extern const uint8_t g_14653f550[];
extern const uint8_t g_14653f558[];
extern uint64_t g_14929bb50;
extern uint16_t g_14929bb58;
extern uint64_t g_14929bb88;

uint64_t sub_140d5cf40(void *a1, uint64_t a2, uint32_t a3, struct class_14653d730 *a4);
uint64_t sub_140d5d070(struct s_140d5d070_0 *a1, uint64_t a2, struct s_140d5d070_2 *a3);
void sub_140d5d0d0(struct s_140d5d0d0_0 *a1, uint64_t a2);
uint64_t sub_140d5d120(struct s_140d5d120_0 *a1);
void *sub_140d5d4b0(void *a1, void *a2, uint32_t a3);
void sub_140d5d4d0(struct s_140d5d4d0_0 *a1);
void sub_140d5d4e0(void *a1);
void *sub_140d5d4f0(uint64_t a1, uint32_t a2);
void sub_140d5d520(struct s_140d5d520_0 *a1);
void sub_140d5d540(struct s_140d5d540_0 *a1);
uint64_t sub_140d5d560(struct s_140d5d560_0 *a1);
uint64_t sub_140d5d590(struct s_140d5d590_0 *a1, uint32_t a2);
void sub_140d5d5c0(struct s_140d5d5c0_0 *a1);
void sub_140d5d5f0(void *a1, struct s_140d5d5f0_1 *a2);
uint64_t sub_140d5d640(struct s_140d5d640_0 *a1, uint64_t a2);
void sub_140d5d6a0(void *a1, struct s_140d5d6a0_1 *a2);
void sub_140d5d6e0(struct s_141884260_0 *a1);
void sub_140d5d730(struct s_140d5d730_0 *a1);
void *sub_140d5d790(struct s_140d5d790_0 *a1);
void *sub_140d5d820(void);
void sub_140d5d830(struct s_140d5d830_0 *a1, struct s_140d5d830_1 *a2);
uint64_t sub_140d5d8e0(struct s_140d5d8e0_0 *a1);
void sub_140d5d9a0(struct s_140d5d9a0_0 *a1, struct s_140d5d9a0_1 *a2);
void sub_140d5dcc0(uint32_t a1, void *a2);
void sub_140d5dce0(struct s_140d5dce0_0 *a1, float a2);
struct s_140d5dd60_0 *sub_140d5dd60(struct s_140d5dd60_0 *a1);
void *sub_140d5de10(uint32_t a1);
struct s_140d5de80_0 *sub_140d5de80(struct s_140d5de80_0 *a1, uint32_t a2, float a3);
struct s_140d5e840_0 *sub_140d5e840(struct s_140d5e840_0 *a1);
struct s_140d5e8b0_0 *sub_140d5e8b0(struct s_140d5e8b0_0 *a1);
void sub_140d5e940(struct s_140d5e940_0 *a1);
struct s_140d5eb60_0 *sub_140d5eb60(struct s_140d5eb60_0 *a1);
void sub_140d5ee50(struct s_140d5ee50_0 *a1);
void sub_140d5efc0(struct s_140d5efc0_0 *a1);
struct s_140d5f1a0_0 *sub_140d5f1a0(struct s_140d5f1a0_0 *a1);
struct s_140d5f2f0_0 *sub_140d5f2f0(struct s_140d5f2f0_0 *a1);
struct s_140d5f650_0 *sub_140d5f650(struct s_140d5f650_0 *a1);

#ifdef __cplusplus
}
#endif
