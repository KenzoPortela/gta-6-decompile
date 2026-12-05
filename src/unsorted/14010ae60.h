#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14010ae60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[10];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint16_t f0x84_16;
            uint8_t _pad_0x86[10];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint8_t f0x32_8;
            uint8_t _pad1_0x33[79];
            uint8_t f0x82_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010ae60_0) == 168, "");

struct s_14010ae60_0;

extern uint8_t g_149e40e88;

void sub_14010ae60(struct s_14010ae60_0 *a1, uint128_t a2, void *a3);

#ifdef __cplusplus
}
#endif
