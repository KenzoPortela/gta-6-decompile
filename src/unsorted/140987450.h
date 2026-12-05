#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140987680_0 s_140987510_0
#define s_140987680_1 s_140987510_0
#define s_140987510_32 s_1400189b0_35
#define s_140987510_33 s_1400189b0_35

struct s_140987450_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987450_0) == 16, "");
struct s_140987510_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[32];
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
            uint32_t f0x130_32;
            uint8_t f0x134_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[224];
            uint64_t f0xe0_64;
            uint8_t _pad2_0xe8[36];
            uint64_t f0x10c_64;
            uint8_t _pad2_0x114[4];
            uint64_t f0x118_64;
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987510_0) == 309, "");

struct s_140987450_0;
struct s_140987510_0;
struct s_140987510_0;
struct s_140987510_0;

void sub_140987450(struct s_140987450_0 *a1, int32_t a2);
void sub_140987510(struct s_140987510_0 *a1);
struct s_140987680_0 *sub_140987680(struct s_140987680_0 *a1, struct s_140987680_1 *a2);

#ifdef __cplusplus
}
#endif
