#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404b6960_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[344];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[56];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6960_0) == 560, "");

struct s_1404b6960_0;

void sub_1404b6960(struct s_1404b6960_0 *a1);

#ifdef __cplusplus
}
#endif
