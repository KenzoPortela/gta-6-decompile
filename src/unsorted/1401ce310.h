#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ce310_34 s_14005d3e0_40
#define s_144de9070_0 s_1420ad210_0

struct s_1401ce310_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[16];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[36];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            union { uint64_t f0xa8_64; double f0xa8_f64; };
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[8];
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint16_t f0xd0_16;
            uint16_t f0xd2_16;
            uint8_t _pad_0xd4[4];
            uint16_t f0xd8_16;
            uint16_t f0xda_16;
            uint16_t f0xdc_16;
            uint16_t f0xde_16;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint16_t f0xe4_16;
            uint16_t f0xe6_16;
            uint16_t f0xe8_16;
            uint16_t f0xea_16;
            uint16_t f0xec_16;
            uint16_t f0xee_16;
            uint16_t f0xf0_16;
            uint16_t f0xf2_16;
            uint16_t f0xf4_16;
            uint16_t f0xf6_16;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint16_t f0xfc_16;
            uint16_t f0xfe_16;
            uint16_t f0x100_16;
            uint16_t f0x102_16;
            uint16_t f0x104_16;
            uint16_t f0x106_16;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint16_t f0x10c_16;
            uint16_t f0x10e_16;
            uint16_t f0x110_16;
            uint8_t _pad_0x112[2];
            uint16_t f0x114_16;
            uint16_t f0x116_16;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
            uint16_t f0x11c_16;
            uint16_t f0x11e_16;
            uint16_t f0x120_16;
            uint16_t f0x122_16;
            uint16_t f0x124_16;
            uint8_t _pad_0x126[2];
            uint16_t f0x128_16;
            uint16_t f0x12a_16;
            uint16_t f0x12c_16;
            uint16_t f0x12e_16;
            uint16_t f0x130_16;
            uint16_t f0x132_16;
            uint8_t f0x134_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint64_t f0xbc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ce310_0) == 309, "");
struct s_1401ce310_32 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[295];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[36];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[48];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint16_t f0x228_16;
    uint16_t f0x22a_16;
    uint16_t f0x22c_16;
    uint16_t f0x22e_16;
    uint8_t _pad_0x230[2];
    uint16_t f0x232_16;
    uint16_t f0x234_16;
    uint16_t f0x236_16;
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ce310_32) == 569, "");
struct s_1401ce310_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[11];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ce310_33) == 28, "");

struct s_1401ce310_0;
struct s_1420ad210_0;

void sub_1401ce310(struct s_1401ce310_0 *a1, void *a2, struct s_144de9070_0 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
