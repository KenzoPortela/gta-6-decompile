#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d1820_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint32_t f0x15_32;
            uint8_t f0x19_8;
            uint16_t f0x1a_16;
            uint8_t f0x1c_8;
            uint64_t f0x1d_64;
            uint32_t f0x25_32;
            uint8_t f0x29_8;
            uint64_t f0x2a_64;
            uint16_t f0x32_16;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint64_t f0x39_64;
            uint8_t _pad_0x41[83];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[19];
            uint32_t f0xa8_32;
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint64_t f0xb0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d1820_0) == 184, "");

struct s_1458d1820_0;

extern const v256_t g_146175140;

struct s_1458d1820_0 *sub_1458d1820(struct s_1458d1820_0 *a1);

#ifdef __cplusplus
}
#endif
