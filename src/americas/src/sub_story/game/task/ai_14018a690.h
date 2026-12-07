#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14018a690_1 s_140119bf0_0

struct s_14018a690_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[14];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[1264];
            uint32_t f0x508_32;
            uint32_t f0x50c_32;
            uint8_t _pad_0x510[576];
            uint32_t f0x750_32;
            uint32_t f0x754_32;
            uint8_t _pad_0x758[953];
            uint8_t f0xb11_8;
            uint8_t _pad_0xb12[10];
            uint32_t f0xb1c_32;
            uint8_t _pad_0xb20[192];
            uint16_t f0xbe0_16;
            uint8_t _pad_0xbe2[2];
            uint32_t f0xbe4_32;
            uint32_t f0xbe8_32;
            uint32_t f0xbec_32;
            uint32_t f0xbf0_32;
            uint32_t f0xbf4_32;
            uint8_t _pad_0xbf8[56];
            uint8_t f0xc30_8;
            uint8_t f0xc31_8;
            uint8_t f0xc32_8;
            uint8_t f0xc33_8;
            uint16_t f0xc34_16;
            uint8_t _pad_0xc36[2];
            uint32_t f0xc38_32;
            uint32_t f0xc3c_32;
            uint32_t f0xc40_32;
            uint16_t f0xc44_16;
            uint16_t f0xc46_16;
            uint8_t f0xc48_8;
            uint8_t f0xc49_8;
            uint8_t f0xc4a_8;
            uint8_t f0xc4b_8;
            uint8_t f0xc4c_8;
            uint8_t _pad_0xc4d[3];
            uint32_t f0xc50_32;
            uint32_t f0xc54_32;
            uint8_t _pad_0xc58[1];
            uint8_t f0xc59_8;
            uint8_t f0xc5a_8;
            uint8_t f0xc5b_8;
            uint8_t f0xc5c_8;
            uint8_t _pad_0xc5d[1];
            uint8_t f0xc5e_8;
            uint8_t _pad_0xc5f[1];
            uint32_t f0xc60_32;
            uint8_t _pad_0xc64[4];
            uint64_t f0xc68_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[3032];
            uint32_t f0xbe0_32;
            uint64_t f0xbe4_64;
            uint8_t _pad1_0xbec[68];
            uint32_t f0xc30_32;
            uint8_t _pad1_0xc34[4];
            uint64_t f0xc38_64;
            uint8_t _pad1_0xc40[8];
            uint16_t f0xc48_16;
            uint16_t f0xc4a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018a690_0) == 3184, "");

struct s_14018a690_0;
struct s_140119bf0_0;

float sub_14018a690(struct s_14018a690_0 *a1, struct s_14018a690_1 *a2);

#ifdef __cplusplus
}
#endif
