#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a2b030_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[83];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t f0x7a_8;
    uint8_t _pad_0x7b[17];
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint64_t f0x94_64;
    uint64_t f0x9c_64;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a2b030_0) == 165, "");

struct s_145a2b030_0;

struct s_145a2b030_0 *sub_145a2b030(struct s_145a2b030_0 *a1);

#ifdef __cplusplus
}
#endif
