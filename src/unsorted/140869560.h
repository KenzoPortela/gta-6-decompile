#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140869730_0 s_1400ebd90_0
#define s_1408698d0_0 s_1400ebd90_0
#define s_140869920_0 s_1400ebd90_0
#define s_140869920_32 s_1400ebd90_33
#define s_1408695a0_0 s_1406046d0_0
#define s_1408696a0_0 s_1406046d0_0
#define s_140869680_0 s_1406046d0_16
#define s_140869af0_0 s_140869770_0
#define s_140869af0_32 s_140869770_3
#define s_140ed3180_1 s_1404e19d0_1

struct s_140869560_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[12];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869560_0) == 85, "");
struct s_140869770_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint16_t f0xd4_16;
    uint16_t f0xd6_16;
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
    uint16_t f0x112_16;
    uint16_t f0x114_16;
    uint16_t f0x116_16;
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869770_0) == 309, "");
struct s_140869770_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[25];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[11];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[298];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[12];
            uint32_t f0x16c_32;
            uint64_t f0x170_64;
            uint8_t _pad_0x178[4];
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint8_t _pad_0x188[4];
            uint32_t f0x18c_32;
            uint64_t f0x190_64;
            uint8_t _pad_0x198[4];
            uint32_t f0x19c_32;
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint64_t f0x1b0_64;
            uint8_t _pad_0x1b8[4];
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[12];
            uint32_t f0x1cc_32;
            uint8_t _pad_0x1d0[12];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[48];
            uint64_t f0x218_64;
            uint8_t _pad_0x220[20];
            uint16_t f0x234_16;
            uint16_t f0x236_16;
            uint8_t f0x238_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869770_3) == 569, "");

struct s_140869560_0;
struct s_1406046d0_0;
struct s_1406046d0_16;
struct s_1406046d0_0;
struct s_1400ebd90_0;
struct s_140869770_0;
struct s_140869770_3;
struct s_1400ebd90_0;
struct s_1400ebd90_0;
struct s_140869770_0;
struct s_1404e19d0_1;

void sub_140869560(struct s_140869560_0 *a1, struct s_140869770_3 *a2, uint64_t a3);
void sub_1408695a0(struct s_1408695a0_0 *a1, uint8_t a2, struct s_140ed3180_1 *a3, struct s_140869770_3 *a4, uint64_t a5);
int8_t sub_140869680(struct s_140869680_0 *a1);
void sub_1408696a0(struct s_1408696a0_0 *a1);
float sub_140869730(struct s_140869730_0 *a1, float a2);
struct s_140869770_0 *sub_140869770(struct s_140869770_0 *a1, uint8_t a2, struct s_140ed3180_1 *a3, struct s_140869770_3 *a4, uint64_t a5, uint64_t a6);
uint128_t sub_1408698d0(struct s_1408698d0_0 *a1, void *a2);
struct s_140869920_0 *sub_140869920(struct s_140869920_0 *a1);
int8_t sub_140869af0(struct s_140869af0_0 *a1);

#ifdef __cplusplus
}
#endif
