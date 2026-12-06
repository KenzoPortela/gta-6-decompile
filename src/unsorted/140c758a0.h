#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c76710_1 s_1400016d0_33
#define s_140c76710_35 s_1400016d0_33
#define s_140c76ff0_1 s_1400016d0_33
#define s_140c77bf0_34 s_1400016d0_33
#define s_140c78820_34 s_1400016d0_33
#define s_140c795b0_0 s_1400016d0_33
#define s_140c79770_0 s_1400016d0_33
#define s_140c77bf0_35 s_14002fc40_0
#define s_140c77bf0_36 s_14002fc40_0
#define s_140c759c0_0 s_14031c590_0
#define s_140c75be0_1 s_14005feb0_0
#define s_140c75be0_32 s_14033a030_0
#define s_140c75cf0_1 s_140001440_32
#define s_140c75cf0_32 s_140082570_33
#define s_140c75e10_33 s_1401b0df0_33
#define s_140c76020_33 s_1400019e0_34
#define s_140c79cc0_34 s_140c76020_34
#define s_140c762c0_33 s_1400095e0_32
#define s_140c762c0_34 s_140823cf0_32
#define s_140c76620_0 s_140057960_0
#define s_140c76710_32 s_140001550_32
#define s_140c76b50_38 s_140c76710_34
#define s_140c76b50_39 s_140c76710_34
#define s_140c76ff0_38 s_140c76710_34
#define s_140c76ff0_39 s_140c76710_34
#define s_140c76710_36 s_140003a10_33
#define s_140c76710_37 s_1400019e0_34
#define s_140c76b50_1 s_140001440_32
#define s_140c76b50_33 s_140001440_32
#define s_140c76b50_34 s_140001440_34
#define s_140c76b50_35 s_140002320_36
#define s_140c76b50_36 s_140002320_36
#define s_140c76b50_40 s_140001440_34
#define s_140c76b50_41 s_140001440_34
#define s_140c76b50_42 s_140002320_36
#define s_140c76b50_43 s_140002320_36
#define s_140c76ff0_34 s_140001440_34
#define s_140c76ff0_35 s_1407cd750_33
#define s_140c76ff0_36 s_14046d820_33
#define s_140c76ff0_40 s_140001440_34
#define s_140c76ff0_41 s_140001440_34
#define s_140c77580_1 s_140001440_32
#define s_140c77580_35 s_14073c2a0_2
#define s_140c77580_37 s_1408eeb30_33
#define s_140c77580_38 s_14011d5f0_32
#define s_140c77580_39 s_140c77580_36
#define s_140c77580_40 s_1408eeb30_33
#define s_140c77580_41 s_140a14bf0_36
#define s_140c77580_42 s_140921490_33
#define s_140c77bf0_1 s_140001440_32
#define s_140c77bf0_32 s_140001440_34
#define s_140c77bf0_33 s_14003d350_38
#define s_140c77bf0_38 s_140001440_34
#define s_140c77bf0_39 s_140001440_34
#define s_140c77bf0_40 s_1400019e0_34
#define s_140c78800_32 s_140b794e0_54
#define s_140c78820_1 s_140001440_32
#define s_140c78820_39 s_140001440_34
#define s_140c78820_47 s_1400019e0_34
#define s_140c78820_48 s_1400019e0_34
#define s_140c78820_49 s_1400019e0_34
#define s_140c79620_0 s_140003fc0_0
#define s_140c79620_1 s_1400155c0_1
#define s_140c79770_2 s_140003fc0_0
#define s_140c79770_32 s_1400019e0_34
#define s_140c79770_33 s_14004cb50_0
#define s_140c79770_34 s_1400019e0_34
#define s_140c79c10_0 s_14019fcc0_41
#define s_140c79c10_1 s_14001b8c0_0
#define s_140c79c10_2 s_140105560_49
#define s_140c79cc0_33 s_140944680_1
#define s_140c79cc0_35 s_140005030_32

#define FD_SLOTS_class_1466458d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466458d0_vtbl { FD_SLOTS_class_1466458d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466458d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466458d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[8]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[8]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[16]; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint8_t _pad_0xb8[8]; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            uint8_t _pad_0xd8[8]; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            uint8_t _pad_0xec[4]; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            uint32_t f0xfc_32; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            union { uint32_t f0x10c_32; float f0x10c_f32; }; \
            uint32_t f0x110_32; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            uint32_t f0x124_32; \
            union { uint32_t f0x128_32; float f0x128_f32; }; \
            uint32_t f0x12c_32; \
            uint8_t _pad_0x130[12]; \
            union { uint32_t f0x13c_32; float f0x13c_f32; }; \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            uint8_t _pad_0x148[4]; \
            union { uint32_t f0x14c_32; float f0x14c_f32; }; \
            uint8_t _pad_0x150[4]; \
            union { uint32_t f0x154_32; float f0x154_f32; }; \
            uint8_t _pad_0x158[8]; \
            uint8_t f0x160_8; \
            uint8_t _pad_0x161[7]; \
            uint64_t f0x168_64;  \
            uint16_t f0x170_16; \
            uint16_t f0x172_16; \
            uint8_t _pad_0x174[4]; \
            uint8_t f0x178_8; \
            uint8_t _pad_0x179[7]; \
            uint64_t f0x180_64;  \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[4]; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
            uint64_t f0x198_64;  \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[4]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[4]; \
            uint64_t f0x1b0_64;  \
            uint16_t f0x1b8_16; \
            uint16_t f0x1ba_16; \
            uint8_t _pad_0x1bc[20]; \
            uint64_t f0x1d0_64; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[140]; \
            uint64_t f0xb0_64; \
            uint8_t _pad1_0xb8[184]; \
            uint32_t f0x170_32; \
            uint8_t _pad1_0x174[22]; \
            uint16_t f0x18a_16; \
            uint8_t _pad1_0x18c[22]; \
            uint16_t f0x1a2_16; \
            uint8_t _pad1_0x1a4[20]; \
            uint32_t f0x1b8_32; \
        }; \
    };
struct class_1466458d0 { union { struct class_1466458d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466458d0 
#ifdef __cplusplus
float sub_14421b970(uint8_t a2, uint32_t a3); int8_t sub_14421b5e0(uint16_t a2, struct s_14421b5e0_2 *a3); struct class_1465b7930 * vf2(); struct class_1466458d0 * ctor(); struct class_1466458d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466458d0) == 480, "");
struct s_140c75a10_32 {
    uint8_t _pad_0x0[2704];
    uint8_t f0xa90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c75a10_32) == 2705, "");
struct s_140c75a60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c75a60_32) == 141, "");
struct s_140c75ae0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[985];
    uint8_t f0x3f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c75ae0_32) == 1018, "");
struct s_140c75ae0_33 {
    uint8_t _pad_0x0[1017];
    uint8_t f0x3f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c75ae0_33) == 1018, "");
struct s_140c76020_32 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76020_32) == 208, "");
struct s_140c76020_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[352];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
    uint8_t _pad_0x172[62];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76020_34) == 440, "");
struct s_140c76290_0 {
    uint8_t _pad_0x0[628];
    uint64_t f0x274_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76290_0) == 636, "");
struct s_140c762c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c762c0_32) == 152, "");
struct s_140c762c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[396];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c762c0_35) == 472, "");
struct s_140c762c0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c762c0_36) == 68, "");
struct s_140c76710_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76710_33) == 4304, "");
struct s_140c76710_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4244];
    uint64_t f0x10c8_64;
    uint8_t _pad_0x10d0[1653];
    uint8_t f0x1745_8;
    uint8_t _pad_0x1746[2];
    uint32_t f0x1748_32;
    uint8_t _pad_0x174c[4];
    uint64_t f0x1750_64;
    uint8_t _pad_0x1758[32];
    uint64_t f0x1778_64;
    uint8_t _pad_0x1780[16];
    uint64_t f0x1790_64;
    uint32_t f0x1798_32;
    uint8_t _pad_0x179c[4];
    uint32_t f0x17a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76710_34) == 6052, "");
struct s_140c76b50_32 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76b50_32) == 208, "");
struct s_140c76b50_37 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4124];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76b50_37) == 4304, "");
struct s_140c76ff0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[9];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[63990];
    uint32_t f0xfaa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76ff0_32) == 64164, "");
struct s_140c76ff0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[64108];
    uint32_t f0xfaa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76ff0_33) == 64164, "");
struct s_140c76ff0_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4284];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c76ff0_37) == 4304, "");
struct s_140c77580_32 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c77580_32) == 208, "");
struct s_140c77580_34 {
    uint8_t _pad_0x0[2216];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c77580_34) == 2224, "");
struct s_140c77580_36 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c77580_36) == 268, "");
struct s_140c77bf0_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[3596];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[8];
    uint64_t f0xe50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c77bf0_37) == 3672, "");
struct s_140c78820_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_32) == 208, "");
struct s_140c78820_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[53];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[12];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[4];
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_35) == 348, "");
struct s_140c78820_36 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[144];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[12];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[4];
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_36) == 348, "");
struct s_140c78820_37 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1456];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_37) == 1624, "");
struct s_140c78820_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1564];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_38) == 1624, "");
struct s_140c78820_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_40) == 52, "");
struct s_140c78820_42 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[424];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_42) == 484, "");
struct s_140c78820_43 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[336];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_43) == 396, "");
struct s_140c78820_44 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[44];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_44) == 396, "");
struct s_140c78820_45 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[184];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_45) == 348, "");
struct s_140c78820_46 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c78820_46) == 160, "");
struct s_140c79cc0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c79cc0_1) == 40, "");
struct s_140c79cc0_32 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c79cc0_32) == 960, "");
#define s_140c78820_41 class_1463e5de0
#define s_140c77580_33 class_14653e240
#define s_140c75a10_0 class_1465b7930
#define s_140c75a60_0 class_1465b7930
#define s_140c75ae0_0 class_1465b7930
#define s_140c75be0_0 class_1465b7930
#define s_140c75cf0_0 class_1465b7930
#define s_140c75e10_0 class_1465b7930
#define s_140c76020_0 class_1465b7930
#define s_140c762c0_0 class_1465b7930
#define s_140c76710_0 class_1465b7930
#define s_140c76b50_0 class_1465b7930
#define s_140c76ff0_0 class_1465b7930
#define s_140c77580_0 class_1465b7930
#define s_140c77bf0_0 class_1465b7930
#define s_140c78820_0 class_1465b7930
#define s_140c79cc0_0 class_1465b7930
#define s_140c75a60_33 class_1466458d0
#define s_140c75cf0_33 class_1466458d0
#define s_140c75e10_32 class_1466458d0
#define s_140c78820_33 class_1466458d0

struct class_1465b7930;
struct s_14031c590_0;
struct s_14005feb0_0;
struct s_140001440_32;
struct s_140057960_0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_14019fcc0_41;
struct s_14001b8c0_0;
struct s_140105560_49;
struct s_140c79cc0_1;

extern uint8_t g_14a9451a8[];

void sub_140c759c0(struct s_140c759c0_0 *a1);
int8_t sub_140c76620(struct s_140c76620_0 *a1);
float sub_140c76630(uint128_t a1, uint128_t a2);
int8_t class_1465adf70__vf8(void);
uint64_t sub_140c795b0(struct s_140c795b0_0 *a1, void *a2, void *a3);
void sub_140c79620(struct s_140c79620_0 *a1, struct s_140c79620_1 *a2, void *a3);
int8_t sub_140c79770(struct s_140c79770_0 *a1, void *a2, struct s_140c79770_2 *a3, uint32_t a4);
void sub_140c79c10(struct s_140c79c10_0 *a1, struct s_140c79c10_1 *a2, struct s_140c79c10_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
