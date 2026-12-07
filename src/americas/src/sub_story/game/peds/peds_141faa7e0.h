#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141faa7e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faa7e0_0) == 84, "");
struct s_141faa7e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faa7e0_1) == 82, "");

struct s_141faa7e0_0;
struct s_141faa7e0_1;

struct s_141faa7e0_0 *sub_141faa7e0(struct s_141faa7e0_0 *a1, struct s_141faa7e0_1 *a2);

#ifdef __cplusplus
}
#endif
