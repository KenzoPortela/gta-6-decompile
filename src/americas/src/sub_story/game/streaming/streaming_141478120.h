#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141478120_0 {
    uint8_t _pad_0x0[407728];
    uint32_t f0x638b0_32;
    uint8_t _pad_0x638b4[4];
    uint64_t f0x638b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478120_0) == 407744, "");
struct s_141478360_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[1284];
            uint32_t f0x50c_32;
            uint8_t _pad_0x510[580];
            uint32_t f0x754_32;
            uint8_t _pad_0x758[388];
            uint32_t f0x8dc_32;
            uint8_t _pad_0x8e0[192];
            uint32_t f0x9a0_32;
            uint8_t f0x9a4_8;
            uint8_t _pad_0x9a5[35];
            uint32_t f0x9c8_32;
            uint8_t f0x9cc_8;
            uint8_t _pad_0x9cd[7];
            uint32_t f0x9d4_32;
            uint8_t _pad_0x9d8[260];
            uint32_t f0xadc_32;
            uint8_t _pad_0xae0[46];
            uint64_t f0xb0e_64;
            uint8_t _pad_0xb16[6];
            uint32_t f0xb1c_32;
            uint8_t _pad_0xb20[192];
            uint16_t f0xbe0_16;
            uint8_t _pad_0xbe2[10];
            uint32_t f0xbec_32;
            uint64_t f0xbf0_64;
            uint8_t _pad_0xbf8[56];
            uint32_t f0xc30_32;
            uint16_t f0xc34_16;
            uint8_t _pad_0xc36[2];
            uint64_t f0xc38_64;
            uint32_t f0xc40_32;
            uint32_t f0xc44_32;
            uint8_t f0xc48_8;
            uint8_t _pad_0xc49[1];
            uint16_t f0xc4a_16;
            uint8_t f0xc4c_8;
            uint8_t _pad_0xc4d[3];
            uint32_t f0xc50_32;
            uint64_t f0xc54_64;
            uint8_t _pad_0xc5c[4];
            uint32_t f0xc60_32;
            uint8_t _pad_0xc64[4];
            uint64_t f0xc68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3040];
            uint32_t f0xbe0_32;
            uint8_t _pad1_0xbe4[119];
            uint32_t f0xc5b_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[3040];
            uint64_t f0xbe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478360_0) == 3184, "");

struct s_141478120_0;
struct s_141478360_0;

int32_t sub_141478120(struct s_141478120_0 *a1, uint32_t a2);
int8_t sub_141478360(struct s_141478360_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
