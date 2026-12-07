#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b56b0_1 s_144791c40_0

struct s_1453b56b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[1];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b56b0_0) == 44, "");
struct s_1453b56b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b56b0_32) == 16, "");

struct s_1453b56b0_0;
struct s_144791c40_0;

void sub_1453b56b0(struct s_1453b56b0_0 *a1, struct s_1453b56b0_1 *a2);

#ifdef __cplusplus
}
#endif
