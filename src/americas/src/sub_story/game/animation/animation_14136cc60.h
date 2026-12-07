#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14136cc60_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[23];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cc60_0) == 153, "");

struct s_14136cc60_0;

void sub_14136cc60(struct s_14136cc60_0 *a1);

#ifdef __cplusplus
}
#endif
