#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140162ff0_0 s_140151590_0
#define s_140163170_0 s_1401516f0_0
#define s_1401632a0_34 s_1400065c0_32
#define s_1401632a0_35 s_14001b020_1

#define FD_SLOTS_class_14650ffa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14650ffa0_vtbl { FD_SLOTS_class_14650ffa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ffa0_vtbl) == 40, "");
#define FD_FIELDS_class_14650ffa0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[8]; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[16]; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[16]; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint32_t f0x98_32; \
    uint8_t f0x9c_8;
struct class_14650ffa0 { union { struct class_14650ffa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ffa0 
#ifdef __cplusplus
struct class_14650ffa0 * ctor(); struct class_14650ffa0 * vf0(uint32_t a2); uint64_t vf2(); void sub_141875050(struct s_14002eb40_36 *a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ffa0) == 157, "");
struct s_1401632a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401632a0_0) == 16, "");
struct s_1401632a0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401632a0_32) == 216, "");
struct s_1401632a0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401632a0_33) == 24, "");
struct s_140163360_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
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
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[24];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[3];
            uint8_t f0x104_8;
            uint8_t _pad_0x105[3];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[24];
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint8_t f0x140_8;
            uint8_t _pad_0x141[3];
            uint8_t f0x144_8;
            uint8_t _pad_0x145[3];
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint8_t _pad_0x158[24];
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint8_t f0x180_8;
            uint8_t _pad_0x181[3];
            uint8_t f0x184_8;
            uint8_t _pad_0x185[3];
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint64_t f0x190_64;
            uint8_t _pad_0x198[24];
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint8_t f0x1c0_8;
            uint8_t _pad_0x1c1[3];
            uint8_t f0x1c4_8;
            uint8_t _pad_0x1c5[3];
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[4];
            uint32_t f0x1dc_32;
            uint32_t f0x1e0_32;
            uint32_t f0x1e4_32;
            uint16_t f0x1e8_16;
            uint8_t _pad_0x1ea[2];
            uint64_t f0x1ec_64;
            uint8_t _pad_0x1f4[4];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint64_t f0x200_64;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint64_t f0x210_64;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint64_t f0x220_64;
            uint64_t f0x228_64;
            uint32_t f0x230_32;
            uint32_t f0x234_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
            uint8_t _pad1_0xc8[289];
            uint8_t f0x1e9_8;
            uint8_t _pad1_0x1ea[6];
            uint32_t f0x1f0_32;
            uint8_t _pad1_0x1f4[60];
            uint64_t f0x230_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140163360_0) == 568, "");
#define s_140163170_1 class_14650ffa0
#define s_1401631d0_0 class_14650ffa0
#define s_140163240_0 class_14650ffa0
#define s_140162ff0_32 class_146628a10

struct class_14650ffa0;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_140163170_1 class_14650ffa0
struct class_14650ffa0;
#define s_1401631d0_0 class_14650ffa0
struct class_14650ffa0;
#define s_140163240_0 class_14650ffa0
struct class_14650ffa0;
struct s_1401632a0_0;
struct s_140163360_0;

extern uint64_t g_1499aaeb0;

uint64_t sub_140162ff0(struct s_140162ff0_0 *a1, uint32_t a2, struct s_1401631d0_0 *a3);
uint64_t sub_140163170(struct s_140163170_0 *a1, struct s_140163170_1 *a2);
void sub_1401631d0(struct s_1401631d0_0 *a1);
uint64_t sub_140163240(struct s_140163240_0 *a1);
void sub_1401632a0(struct s_1401632a0_0 *a1, uint64_t a2);
void sub_140163360(struct s_140163360_0 *a1);

#ifdef __cplusplus
}
#endif
