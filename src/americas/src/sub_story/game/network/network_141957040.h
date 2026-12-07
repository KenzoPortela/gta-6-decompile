#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141957040_32 s_1400095e0_32
#define s_141957040_34 s_1400095e0_32
#define s_141957040_35 s_1400262f0_0
#define s_141957040_36 s_1400095e0_32
#define s_141957040_37 s_1400095e0_32
#define s_141957040_38 s_1400095e0_32
#define s_141957040_39 s_1400095e0_32
#define s_141957040_40 s_1400095e0_32
#define s_141957040_41 s_1400095e0_32
#define s_141957040_42 s_1400095e0_32
#define s_141957040_43 s_14041bc50_35
#define s_141957040_44 s_1400095e0_32

struct s_141957040_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[112];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[2];
            uint32_t f0x8b_32;
            uint8_t _pad_0x8f[17];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[112];
            uint8_t f0x118_8;
            uint8_t _pad_0x119[2];
            uint32_t f0x11b_32;
            uint8_t _pad_0x11f[17];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[112];
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[2];
            uint32_t f0x1ab_32;
            uint8_t _pad_0x1af[17];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[112];
            uint8_t f0x238_8;
            uint8_t _pad_0x239[2];
            uint32_t f0x23b_32;
            uint8_t _pad_0x23f[17];
            uint64_t f0x250_64;
            uint8_t _pad_0x258[112];
            uint8_t f0x2c8_8;
            uint8_t _pad_0x2c9[2];
            uint32_t f0x2cb_32;
            uint8_t _pad_0x2cf[17];
            uint64_t f0x2e0_64;
            uint8_t _pad_0x2e8[112];
            uint8_t f0x358_8;
            uint8_t _pad_0x359[2];
            uint32_t f0x35b_32;
            uint8_t _pad_0x35f[17];
            uint64_t f0x370_64;
            uint8_t _pad_0x378[112];
            uint8_t f0x3e8_8;
            uint8_t _pad_0x3e9[2];
            uint32_t f0x3eb_32;
            uint8_t _pad_0x3ef[17];
            uint64_t f0x400_64;
            uint8_t _pad_0x408[112];
            uint8_t f0x478_8;
            uint8_t _pad_0x479[2];
            uint32_t f0x47b_32;
            uint8_t _pad_0x47f[161];
            uint64_t f0x520_64;
            uint8_t _pad_0x528[136];
            uint64_t f0x5b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[140];
            uint32_t f0x118_32;
            uint8_t _pad1_0x11c[140];
            uint32_t f0x1a8_32;
            uint8_t _pad1_0x1ac[140];
            uint32_t f0x238_32;
            uint8_t _pad1_0x23c[140];
            uint32_t f0x2c8_32;
            uint8_t _pad1_0x2cc[140];
            uint32_t f0x358_32;
            uint8_t _pad1_0x35c[140];
            uint32_t f0x3e8_32;
            uint8_t _pad1_0x3ec[140];
            uint32_t f0x478_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957040_0) == 1464, "");
struct s_141957040_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957040_33) == 16, "");

struct s_141957040_0;

void sub_141957040(struct s_141957040_0 *a1);

#ifdef __cplusplus
}
#endif
