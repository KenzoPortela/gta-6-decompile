#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402a1fb0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[4];
            uint16_t f0x6_16;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[128];
            uint64_t f0xd8_64;
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t _pad_0xe2[54];
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[32];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fb0_0) == 352, "");

struct s_1402a1fb0_0;

void sub_1402a1fb0(struct s_1402a1fb0_0 *a1);

#ifdef __cplusplus
}
#endif
