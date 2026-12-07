#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141238120_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[1];
            uint32_t f0x24_32;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[67];
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[64];
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[499];
            uint8_t f0x2b0_8;
            uint8_t _pad_0x2b1[471];
            uint64_t f0x488_64;
            uint8_t _pad_0x490[2];
            uint16_t f0x492_16;
            uint8_t _pad_0x494[324];
            uint64_t f0x5d8_64;
            uint8_t _pad_0x5e0[2];
            uint16_t f0x5e2_16;
            uint8_t _pad_0x5e4[324];
            uint64_t f0x728_64;
            uint8_t _pad_0x730[2];
            uint16_t f0x732_16;
            uint8_t _pad_0x734[324];
            uint64_t f0x878_64;
            uint8_t _pad_0x880[2];
            uint16_t f0x882_16;
            uint8_t _pad_0x884[324];
            uint64_t f0x9c8_64;
            uint8_t _pad_0x9d0[2];
            uint16_t f0x9d2_16;
            uint8_t _pad_0x9d4[116];
            uint64_t f0xa48_64;
            uint8_t _pad_0xa50[2];
            uint16_t f0xa52_16;
            uint8_t _pad_0xa54[28];
            uint64_t f0xa70_64;
            uint8_t _pad_0xa78[2];
            uint16_t f0xa7a_16;
            uint8_t _pad_0xa7c[28];
            uint64_t f0xa98_64;
            uint8_t _pad_0xaa0[2];
            uint16_t f0xaa2_16;
            uint8_t _pad_0xaa4[28];
            uint64_t f0xac0_64;
            uint8_t _pad_0xac8[2];
            uint16_t f0xaca_16;
            uint8_t _pad_0xacc[28];
            uint64_t f0xae8_64;
            uint8_t _pad_0xaf0[2];
            uint16_t f0xaf2_16;
            uint8_t _pad_0xaf4[28];
            uint64_t f0xb10_64;
            uint8_t f0xb18_8;
            uint8_t _pad_0xb19[3];
            uint64_t f0xb1c_64;
            uint16_t f0xb24_16;
            uint8_t _pad_0xb26[2];
            uint32_t f0xb28_32;
            uint8_t _pad_0xb2c[56];
            uint64_t f0xb64_64;
            uint8_t _pad_0xb6c[4];
            uint64_t f0xb70_64;
            uint8_t f0xb78_8;
            uint8_t _pad_0xb79[7];
            uint64_t f0xb80_64;
            uint32_t f0xb88_32;
            uint8_t _pad_0xb8c[4];
            uint8_t f0xb90_8;
            uint8_t _pad_0xb91[7];
            uint64_t f0xb98_64;
            uint32_t f0xba0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2954];
            uint16_t f0xb8a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238120_0) == 2980, "");

struct s_141238120_0;

extern const v256_t g_14616bf40;
extern const v256_t g_14616bf60;
extern const v256_t g_14616bfa0;
extern const v256_t g_14616bfc0;
extern const v256_t g_14616bfe0;
extern const v256_t g_14616c020;

struct s_141238120_0 *sub_141238120(struct s_141238120_0 *a1);

#ifdef __cplusplus
}
#endif
