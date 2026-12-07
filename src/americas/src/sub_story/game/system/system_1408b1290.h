#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408b1290_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[19];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[28];
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[396];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[232];
            uint32_t f0x350_32;
            uint32_t f0x354_32;
            uint8_t _pad_0x358[712];
            uint32_t f0x620_32;
            uint8_t f0x624_8;
            uint8_t _pad_0x625[11];
            uint32_t f0x630_32;
            uint32_t f0x634_32;
            uint8_t _pad_0x638[95];
            uint8_t f0x697_8;
            uint8_t _pad_0x698[24];
            uint16_t f0x6b0_16;
            uint8_t _pad_0x6b2[2];
            uint16_t f0x6b4_16;
            uint8_t _pad_0x6b6[17];
            uint8_t f0x6c7_8;
            uint8_t _pad_0x6c8[24];
            uint8_t f0x6e0_8;
            uint8_t _pad_0x6e1[40];
            uint8_t f0x709_8;
            uint8_t f0x70a_8;
            uint8_t f0x70b_8;
            uint8_t _pad_0x70c[4];
            uint64_t f0x710_64;
            uint32_t f0x718_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b1290_0) == 1820, "");

struct s_1408b1290_0;

void sub_1408b1290(struct s_1408b1290_0 *a1);

#ifdef __cplusplus
}
#endif
