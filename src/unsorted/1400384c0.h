#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400384c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[12];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[44];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[40];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[76];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[14];
            uint16_t f0x9a_16;
            uint8_t _pad1_0x9c[14];
            uint16_t f0xaa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400384c0_0) == 172, "");

struct s_1400384c0_0;

void sub_1400384c0(struct s_1400384c0_0 *a1);

#ifdef __cplusplus
}
#endif
