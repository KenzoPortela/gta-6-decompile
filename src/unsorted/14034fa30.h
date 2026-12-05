#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14034fa30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[20];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[24];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[64];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[264];
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[32];
            uint64_t f0x1f8_64;
            uint8_t _pad_0x200[136];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[4];
            uint32_t f0x290_32;
            uint32_t f0x294_32;
            uint8_t _pad_0x298[256];
            uint64_t f0x398_64;
            uint32_t f0x3a0_32;
            uint8_t _pad_0x3a4[4];
            uint32_t f0x3a8_32;
            uint8_t _pad_0x3ac[260];
            uint64_t f0x4b0_64;
            uint64_t f0x4b8_64;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[6];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[104];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[68];
            uint32_t f0xc4_32;
            uint8_t _pad1_0xc8[264];
            uint64_t f0x1d0_64;
            uint8_t _pad1_0x1d8[36];
            uint32_t f0x1fc_32;
            uint8_t _pad1_0x200[144];
            uint64_t f0x290_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034fa30_0) == 1216, "");

struct s_14034fa30_0;

void sub_14034fa30(struct s_14034fa30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
