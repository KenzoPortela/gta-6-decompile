#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c8910_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c8910_1) == 144, "");

struct s_1455c8910_1;

uint64_t sub_1455c8910(uint64_t a1, struct s_1455c8910_1 *a2);

#ifdef __cplusplus
}
#endif
