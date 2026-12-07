#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a96310_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[36];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[80];
            uint64_t f0xe4_64;
            uint8_t _pad_0xec[156];
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[32];
            uint64_t f0x1c0_64;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[16];
            uint64_t f0x1dc_64;
            uint8_t _pad_0x1e4[16];
            uint64_t f0x1f4_64;
            uint64_t f0x1fc_64;
            uint8_t _pad_0x204[20];
            uint16_t f0x218_16;
            uint8_t f0x21a_8;
            uint8_t f0x21b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[14];
            uint16_t f0x42_16;
            uint8_t _pad1_0x44[445];
            uint64_t f0x201_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a96310_0) == 540, "");

struct s_142a96310_0;

void sub_142a96310(struct s_142a96310_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
