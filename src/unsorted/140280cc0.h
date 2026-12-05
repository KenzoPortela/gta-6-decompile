#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140280cc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[388];
            uint16_t f0x1c0_16;
            uint16_t f0x1c2_16;
            uint16_t f0x1c4_16;
            uint16_t f0x1c6_16;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint32_t f0x1e0_32;
            uint8_t f0x1e4_8;
            uint8_t f0x1e5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[448];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint64_t f0x1c8_64;
            uint8_t _pad1_0x1d0[8];
            uint64_t f0x1d8_64;
            uint8_t _pad1_0x1e0[4];
            uint16_t f0x1e4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280cc0_0) == 486, "");

struct s_140280cc0_0;

uint128_t sub_140280cc0(struct s_140280cc0_0 *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
