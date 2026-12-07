#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400b4370_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[400];
    uint8_t f0x228_8;
    uint8_t _pad_0x229[15];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint64_t f0x258_64;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4370_0) == 612, "");
struct s_1400b4370_32 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4370_32) == 1140, "");

struct s_1400b4370_0;

void sub_1400b4370(struct s_1400b4370_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
