#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_140080f90_0 s_1400016d0_33
#define s_140081150_32 s_1400016d0_33
#define s_140081330_32 s_1400016d0_33
#define s_140081520_32 s_1400016d0_33
#define s_140081b10_0 s_1400016d0_33
#define s_140082300_2 s_1400016d0_33
#define s_140082520_0 s_1400016d0_33
#define s_140082570_0 s_1400016d0_33
#define s_1400825f0_0 s_1400016d0_33
#define s_140082b10_0 s_1400016d0_33
#define s_140082c90_0 s_1400016d0_33
#define s_140082c90_2 s_1400016d0_33
#define s_140083200_0 s_1400016d0_33
#define s_140083280_1 s_1400016d0_33
#define s_1400833d0_0 s_1400016d0_33
#define s_140083460_0 s_1400016d0_33
#define s_1400834e0_1 s_1400016d0_33
#define s_140083970_0 s_1400016d0_33
#define s_140080eb0_32 s_140080cb0_32
#define s_140080eb0_33 s_140001440_32
#define s_140081150_33 s_140080650_33
#define s_140081150_34 s_140001440_34
#define s_140081330_33 s_140080650_33
#define s_140081330_34 s_140001440_34
#define s_140081330_35 s_140081150_35
#define s_140081330_36 s_140081150_36
#define s_140081520_34 s_140001440_32
#define s_140081520_37 s_140081150_35
#define s_140081520_38 s_140081150_36
#define s_140081790_32 s_140049890_33
#define s_140081790_33 s_14003aff0_32
#define s_140081790_34 s_140003730_35
#define s_1400818b0_33 s_140001440_32
#define s_1400819b0_32 s_140001440_32
#define s_140081b10_32 s_140003c30_33
#define s_140081d50_32 s_1400019e0_34
#define s_140081de0_32 s_140002320_36
#define s_140081f60_32 s_140001550_33
#define s_140081f60_33 s_1400095e0_32
#define s_140081f60_34 s_1400095e0_32
#define s_140082300_33 s_1400535c0_35
#define s_140082300_34 s_140061300_0
#define s_140082570_34 s_14006a130_0
#define s_1400825f0_32 s_140001550_32
#define s_1400825f0_33 s_140003a10_33
#define s_1400825f0_34 s_140038eb0_34
#define s_140082b80_1 s_140001440_32
#define s_140082c10_33 s_140006c10_32
#define s_140082c90_32 s_140001550_32
#define s_140082c90_33 s_140003a10_33
#define s_140082c90_34 s_140038eb0_34
#define s_140083360_32 s_140057970_32
#define s_1400833d0_32 s_14004af20_39
#define s_1400834e0_32 s_1400262f0_0
#define s_1400834e0_33 s_1400019e0_34
#define s_140083970_32 s_140080cb0_32
#define s_140083a90_0 s_140001440_32
#define s_140083c50_1 s_14003d350_38
#define s_140083c50_32 s_1400019e0_34
#define s_1401331f0_1 s_1400016d0_33
#define s_140493a30_0 s_1400016d0_33
#define s_14300cfb0_0 s_14156c390_33
#define s_144fcdf80_0 s_1400016d0_33
#define s_14522cfc0_0 s_1400016d0_33

#define FD_SLOTS_class_14620ae90 FD_SLOTS_class_146209880 \
    fn_t vf140__purecall; \
    fn_t vf141; \
    fn_t vf142; \
    fn_t vf143;
struct class_14620ae90_vtbl { FD_SLOTS_class_14620ae90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620ae90_vtbl) == 1152, "");
#define FD_SLOTS_class_146223e70 FD_SLOTS_class_14620ae90
struct class_146223e70_vtbl { FD_SLOTS_class_146223e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146223e70_vtbl) == 1152, "");
#define FD_SLOTS_class_146377600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146377600_vtbl { FD_SLOTS_class_146377600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377600_vtbl) == 40, "");
#define FD_SLOTS_class_146377de0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146377de0_vtbl { FD_SLOTS_class_146377de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377de0_vtbl) == 40, "");
#define FD_FIELDS_class_14620ae90 FD_FIELDS_class_146209880
struct class_14620ae90 { union { struct class_14620ae90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620ae90 
#ifdef __cplusplus
struct class_14620ae90 * ctor(); struct class_14620ae90 * ctor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620ae90) == 1640, "");
#define FD_FIELDS_class_146223e70 FD_FIELDS_class_14620ae90
struct class_146223e70 { union { struct class_146223e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146223e70 
#ifdef __cplusplus
int32_t vf3(); struct class_146223e70 * ctor(struct s_14003d350_38 *a2, uint32_t a3); struct class_146223e70 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146223e70) == 1640, "");
#define FD_FIELDS_class_146377600 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[32]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[40]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[16]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[16]; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[12]; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[16]; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[20]; \
            uint16_t f0xe0_16; \
            uint8_t _pad_0xe2[14]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint8_t f0x114_8; \
            uint8_t f0x115_8; \
            uint8_t f0x116_8; \
            uint8_t _pad_0x117[17]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[20]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[20]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[12]; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint64_t f0x17c_64; \
            uint8_t _pad_0x184[4]; \
            uint8_t f0x188_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[80]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[40]; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[68]; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[8]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[28]; \
            uint16_t f0x114_16; \
            uint8_t _pad1_0x116[107]; \
            uint64_t f0x181_64; \
        }; \
    };
struct class_146377600 { union { struct class_146377600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377600 
#ifdef __cplusplus
struct class_146377600 * ctor(); struct class_146377600 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377600) == 393, "");
#define FD_FIELDS_class_146377de0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[272]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[20]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            uint64_t f0x150_64;  \
            uint8_t _pad_0x158[40]; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[304]; \
            uint16_t f0x2b8_16; \
            uint8_t _pad_0x2ba[6]; \
            uint64_t f0x2c0_64;  \
            union { uint32_t f0x2c8_32; float f0x2c8_f32; }; \
            union { uint32_t f0x2cc_32; float f0x2cc_f32; }; \
            union { uint32_t f0x2d0_32; float f0x2d0_f32; }; \
            uint16_t f0x2d4_16; \
            uint16_t f0x2d6_16; \
            uint16_t f0x2d8_16; \
            uint8_t _pad_0x2da[38]; \
            uint8_t f0x300_8; \
            uint8_t _pad_0x301[7]; \
            uint8_t f0x308_8; \
            uint8_t _pad_0x309[1399]; \
            uint32_t f0x880_32; \
            uint8_t f0x884_8; \
            uint8_t _pad_0x885[3]; \
            uint64_t f0x888_64;  \
            uint32_t f0x890_32; \
            uint8_t _pad_0x894[780]; \
            uint32_t f0xba0_32; \
            uint8_t _pad_0xba4[12]; \
            uint8_t f0xbb0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[368]; \
            uint64_t f0x180_64; \
            uint8_t _pad1_0x188[328]; \
            uint64_t f0x2d0_64; \
            uint8_t _pad1_0x2d8[1464]; \
            uint64_t f0x890_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[716]; \
            uint32_t f0x2d4_32; \
        }; \
    };
struct class_146377de0 { union { struct class_146377de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377de0 
#ifdef __cplusplus
float vf1(); float vf1(uint64_t x1); struct class_146377de0 * ctor(); struct class_146377de0 * vf0(uint32_t a2); uint64_t vf4(); void sub_14099e870();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377de0) == 2993, "");
struct s_140080e00_32 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080e00_32) == 4328, "");
struct s_140080e00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080e00_33) == 42, "");
struct s_140080f90_32 {
    uint8_t _pad_0x0[21904];
    uint32_t f0x5590_32;
    uint8_t _pad_0x5594[348];
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[30104];
    uint8_t f0xcc8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080f90_32) == 52365, "");
struct s_140081150_35 {
    uint8_t _pad_0x0[94];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081150_35) == 95, "");
struct s_140081150_36 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081150_36) == 65, "");
struct s_140081520_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081520_33) == 160, "");
struct s_140081520_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081520_36) == 49, "");
struct s_1400818b0_32 {
    uint8_t _pad_0x0[52376];
    uint64_t f0xcc98_64;
    uint8_t _pad_0xcca0[4];
    uint32_t f0xcca4_32;
    uint8_t _pad_0xcca8[22];
    uint8_t f0xccbe_8;
    uint8_t _pad_0xccbf[1];
    uint8_t f0xccc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400818b0_32) == 52417, "");
struct s_140081940_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1936];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081940_0) == 2016, "");
struct s_140081a30_32 {
    uint8_t _pad_0x0[52224];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081a30_32) == 52228, "");
struct s_140081bf0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081bf0_32) == 16, "");
struct s_140081f60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081f60_0) == 64, "");
struct s_140081f60_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081f60_1) == 40, "");
struct s_140082300_32 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[34668];
    uint32_t f0xb1e8_32;
    uint32_t f0xb1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082300_32) == 45552, "");
struct s_140082520_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082520_32) == 84, "");
struct s_140082570_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082570_33) == 1624, "");
struct s_1400825f0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400825f0_35) == 46, "");
struct s_140082b10_32 {
    uint8_t _pad_0x0[348];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082b10_32) == 350, "");
struct s_140082b10_33 {
    uint8_t _pad_0x0[116];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082b10_33) == 118, "");
struct s_140082b80_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082b80_0) == 32, "");
struct s_140082c10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[131];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082c10_32) == 140, "");
struct s_140082c10_34 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082c10_34) == 534, "");
struct s_140082c90_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1192];
            uint64_t f0x4a8_64;
            uint16_t f0x4b0_16;
            uint8_t _pad_0x4b2[1538];
            uint8_t f0xab4_8;
            uint8_t f0xab5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2740];
            uint16_t f0xab4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082c90_35) == 2742, "");
struct s_140083200_32 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140083200_32) == 400, "");
struct s_140083200_33 {
    uint8_t _pad_0x0[516];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140083200_33) == 520, "");
struct s_140083b20_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[96];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[2];
            uint8_t f0x6e_8;
            uint8_t _pad_0x6f[29];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[32];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[7];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[4];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[4];
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t f0xe3_8;
            uint8_t _pad_0xe4[4];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[20];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint8_t _pad_0x108[16];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[20];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[28];
            uint64_t f0x150_64;
            uint16_t f0x158_16;
            uint8_t _pad_0x15a[2];
            uint8_t f0x15c_8;
            uint8_t f0x15d_8;
            uint8_t f0x15e_8;
            uint8_t _pad_0x15f[5];
            uint64_t f0x164_64;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint8_t f0x178_8;
            uint8_t _pad_0x179[3];
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[3];
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint8_t f0x198_8;
            uint8_t _pad_0x199[7];
            uint64_t f0x1a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[40];
            uint64_t f0xe0_64;
            uint8_t _pad1_0xe8[136];
            uint64_t f0x170_64;
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[225];
            uint16_t f0xe1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140083b20_1) == 424, "");
#define s_140080eb0_1 class_1462ea990
#define s_140081090_1 class_1462ea990
#define s_140081520_1 class_1462ea990
#define s_140080e60_0 class_146376fd0
#define s_140081520_35 class_146377600
#define s_140082570_32 class_1463e5de0
#define s_140083460_32 class_1463e5de0
#define s_140081090_0 class_14651ebd0
#define s_140081520_0 class_14651ebd0
#define s_140082300_0 class_14651ebd0
#define s_140083420_0 class_14651ebd0
#define s_140083720_0 class_14651ebd0
#define s_140083ae0_0 class_14651ebd0

struct class_146223e70;
#define s_140080e60_0 class_146376fd0
struct class_146376fd0;
#define s_140080eb0_1 class_1462ea990
struct class_1462ea990;
struct s_1400016d0_33;
#define s_140081090_0 class_14651ebd0
struct class_14651ebd0;
#define s_140081090_1 class_1462ea990
struct class_1462ea990;
#define s_140081520_0 class_14651ebd0
struct class_14651ebd0;
#define s_140081520_1 class_1462ea990
struct class_1462ea990;
struct s_140081940_0;
struct s_1400016d0_33;
struct s_140081f60_0;
struct s_140081f60_1;
#define s_140082300_0 class_14651ebd0
struct class_14651ebd0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140082b80_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140083420_0 class_14651ebd0
struct class_14651ebd0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140083720_0 class_14651ebd0
struct class_14651ebd0;
struct s_1400016d0_33;
struct s_140001440_32;
#define s_140083ae0_0 class_14651ebd0
struct class_14651ebd0;
struct s_140083b20_1;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14156c390_33;
#define s_144ef3e20_0 class_1462ea990
struct class_1462ea990;
#define s_144ef4ef0_1 class_1462ea990
struct class_1462ea990;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146223e70[];
extern const uint8_t g_146520108[];
extern const uint8_t g_146520120[];
extern const uint8_t g_146520138[];
extern const uint8_t g_146520150[];
extern const uint8_t g_146520168[];
extern const uint8_t g_146520180[];
extern const uint8_t g_146520198[];
extern uint32_t g_148fdfbbc;
extern uint32_t g_148fdfc00;
extern uint64_t g_1492c73e8;
extern uint64_t g_14a922fc0;
extern uint8_t g_14aaf40c8[];
extern uint32_t g_14aaf40cc;
extern uint32_t g_14aaf40d0;
extern uint32_t g_14aaf40d4;
extern uint64_t g_14ab76980;
extern uint8_t g_14ab76988[];

void sub_140080df0(struct s_140083720_0 *a1, struct s_144ef3e20_0 *a2);
int32_t sub_140080e00(uint32_t a1, void *a2);
int8_t sub_140080e40(void *a1, uint16_t a2, uint64_t a3);
void sub_140080e60(struct s_140080e60_0 *a1, void *a2);
int32_t sub_140080eb0(uint64_t a1, struct s_140080eb0_1 *a2);
int32_t sub_140080f90(struct s_140080f90_0 *a1, struct s_1401331f0_1 *a2);
int8_t sub_140081040(struct s_1401331f0_1 *a1, struct s_140493a30_0 *a2);
int8_t sub_140081060(float a1, uint32_t a2);
void sub_140081090(struct s_140081090_0 *a1, struct s_140081090_1 *a2);
int32_t sub_140081150(uint64_t a1, struct s_144ef3e20_0 *a2);
int32_t sub_140081330(uint64_t a1, struct s_144ef3e20_0 *a2);
int32_t sub_140081520(struct s_140081520_0 *a1, struct s_140081520_1 *a2);
void *sub_140081740(void *a1, uint32_t a2);
int8_t sub_140081770(struct s_140081b10_0 *a1, uint128_t a2);
void *sub_140081790(uint32_t a1);
int8_t sub_1400818b0(uint32_t a1);
void *sub_140081940(struct s_140081940_0 *a1, void *a2, uint8_t a3);
int32_t sub_1400819b0(struct s_14522cfc0_0 *a1, uint32_t a2);
int32_t sub_140081a30(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5);
void *sub_140081ac0(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3);
int32_t sub_140081b10(struct s_140081b10_0 *a1, float a2);
void *sub_140081bf0(uint32_t a1, void *a2, uint64_t a3);
void *sub_140081d50(uint32_t a1, void *a2, void *a3);
int32_t sub_140081de0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_140081f60(struct s_140081f60_0 *a1, struct s_140081f60_1 *a2);
int32_t sub_140082300(struct s_140082300_0 *a1, struct s_144fcdf80_0 *a2, struct s_140082300_2 *a3);
int8_t sub_1400824e0(uint32_t a1, uint32_t a2);
int8_t sub_140082520(struct s_140082520_0 *a1, void *a2);
int32_t sub_140082570(struct s_140082570_0 *a1);
int32_t sub_1400825f0(struct s_1400825f0_0 *a1);
void sub_140082ad0(void *a1, void *a2);
int8_t sub_140082b10(struct s_140082b10_0 *a1);
int8_t sub_140082b80(struct s_140082b80_0 *a1, struct s_140082b80_1 *a2);
int8_t sub_140082c10(uint32_t a1, void *a2, uint8_t a3);
int32_t sub_140082c90(struct s_140082c90_0 *a1, uint32_t a2, struct s_140082c90_2 *a3);
int32_t sub_140083200(struct s_140083200_0 *a1, uint32_t a2);
int8_t sub_140083270(uint32_t a1);
int8_t sub_140083280(void *a1, struct s_140083280_1 *a2);
void *sub_140083360(uint32_t a1);
int8_t sub_1400833d0(struct s_1400833d0_0 *a1);
void sub_140083420(struct s_140083420_0 *a1, struct s_144ef4ef0_1 *a2);
int8_t sub_140083460(struct s_140083460_0 *a1);
int8_t sub_1400834c0(uint64_t a1);
void *sub_1400834e0(uint32_t a1, struct s_1400834e0_1 *a2, void *a3, uint8_t a4);
float sub_140083720(struct s_140083720_0 *a1, struct s_144ef3e20_0 *a2);
uint128_t sub_140083970(struct s_140083970_0 *a1, void *a2, uint8_t a3);
void sub_140083a40(uint64_t a1, void *a2, uint32_t a3);
void sub_140083a90(struct s_140083a90_0 *a1, void *a2, void *a3);
void sub_140083ae0(struct s_140083ae0_0 *a1);
void *sub_140083b20(uint32_t a1, struct s_140083b20_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
