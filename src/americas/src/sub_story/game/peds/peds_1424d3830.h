#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424d3830_0 s_1404f1710_32

struct s_1424d3830_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[276];
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d3830_32) == 292, "");

struct s_1404f1710_32;

void sub_1424d3830(struct s_1424d3830_0 *a1);

#ifdef __cplusplus
}
#endif
