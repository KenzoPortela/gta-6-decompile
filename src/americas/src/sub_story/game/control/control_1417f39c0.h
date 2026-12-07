#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f39c0_0 s_1400262f0_0

struct s_1417f3b60_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[1];
    uint16_t f0x3e_16;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3b60_0) == 76, "");
struct s_1417f3b60_1 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[1];
    uint16_t f0x3e_16;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3b60_1) == 76, "");

struct s_1400262f0_0;
struct s_1417f3b60_0;
struct s_1417f3b60_1;

void sub_1417f39c0(struct s_1417f39c0_0 *a1, uint32_t a2);
struct s_1417f3b60_0 *sub_1417f3b60(struct s_1417f3b60_0 *a1, struct s_1417f3b60_1 *a2);

#ifdef __cplusplus
}
#endif
