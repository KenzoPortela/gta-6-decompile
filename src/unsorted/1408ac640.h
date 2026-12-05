#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ac640_32 s_140001440_34

struct s_1408ac640_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[652];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[140];
    uint32_t f0x5a0_32;
    uint8_t _pad_0x5a4[20];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[4];
    uint64_t f0x5c0_64;
    uint32_t f0x5c8_32;
    uint32_t f0x5cc_32;
    uint32_t f0x5d0_32;
    uint8_t _pad_0x5d4[28];
    uint8_t f0x5f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac640_0) == 1521, "");

struct s_1408ac640_0;

void sub_1408ac640(struct s_1408ac640_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
