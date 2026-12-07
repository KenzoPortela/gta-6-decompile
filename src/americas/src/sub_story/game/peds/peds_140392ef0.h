#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140392f60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2];
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[52];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[248];
            uint32_t f0x154_32;
            uint64_t f0x158_64;
            uint8_t _pad_0x160[96];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[4];
            uint32_t f0x1dc_32;
            uint8_t _pad_0x1e0[8];
            uint32_t f0x1e8_32;
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[36];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[4];
            uint64_t f0x220_64;
            uint8_t _pad_0x228[24];
            uint32_t f0x240_32;
            uint8_t f0x244_8;
            uint8_t _pad_0x245[3];
            uint32_t f0x248_32;
            uint8_t f0x24c_8;
            uint8_t _pad_0x24d[39];
            uint32_t f0x274_32;
            uint8_t f0x278_8;
            uint8_t _pad_0x279[3];
            uint32_t f0x27c_32;
            uint8_t f0x280_8;
            uint8_t _pad_0x281[39];
            uint32_t f0x2a8_32;
            uint8_t f0x2ac_8;
            uint8_t _pad_0x2ad[3];
            uint32_t f0x2b0_32;
            uint8_t f0x2b4_8;
            uint8_t _pad_0x2b5[31];
            uint32_t f0x2d4_32;
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint32_t f0x2e0_32;
            uint32_t f0x2e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[60];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[372];
            uint64_t f0x1d4_64;
            uint64_t f0x1dc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392f60_0) == 744, "");

struct s_140392f60_0;

void sub_140392ef0(struct s_140392f60_0 *a1, int32_t a2);
int32_t sub_140392f60(struct s_140392f60_0 *a1);

#ifdef __cplusplus
}
#endif
