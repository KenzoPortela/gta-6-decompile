#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141abe680_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[384];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[3];
            uint8_t f0x197_8;
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint64_t f0x1a8_64;
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint64_t f0x1d0_64;
            uint32_t f0x1d8_32;
            uint8_t f0x1dc_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[395];
            uint32_t f0x193_32;
            uint8_t _pad1_0x197[49];
            uint64_t f0x1c8_64;
            uint8_t _pad1_0x1d0[4];
            uint32_t f0x1d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abe680_0) == 477, "");

struct s_141abe680_0;

void sub_141abe680(struct s_141abe680_0 *a1);

#ifdef __cplusplus
}
#endif
