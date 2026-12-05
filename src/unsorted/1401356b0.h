#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401356b0_1 s_1400366d0_0
#define s_1401356b0_32 s_1400360a0_35
#define s_1400366d0_0 s_140007b80_0

struct s_1401356b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401356b0_0) == 296, "");

struct s_1401356b0_0;
struct s_140007b80_0;

void sub_1401356b0(struct s_1401356b0_0 *a1, struct s_1401356b0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
