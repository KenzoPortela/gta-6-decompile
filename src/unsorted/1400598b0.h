#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400598b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[2];
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[32];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[2];
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400598b0_0) == 160, "");

struct s_1400598b0_0;

void sub_1400598b0(struct s_1400598b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
