#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50c80_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50c80_1) == 112, "");

struct s_143e50c80_1;

void sub_143e50c80(uint64_t a1, struct s_143e50c80_1 *a2);

#ifdef __cplusplus
}
#endif
