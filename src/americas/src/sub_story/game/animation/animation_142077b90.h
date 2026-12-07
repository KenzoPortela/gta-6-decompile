#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142077b90_0 s_1406bbfe0_0

struct s_142077b90_32 {
    uint8_t _pad_0x0[192];
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[14];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[62];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[60];
    uint64_t f0x16c_64;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[40];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[60];
    uint64_t f0x1fc_64;
    uint32_t f0x204_32;
    uint8_t _pad_0x208[120];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142077b90_32) == 641, "");

struct s_1406bbfe0_0;

void sub_142077b90(struct s_142077b90_0 *a1);

#ifdef __cplusplus
}
#endif
