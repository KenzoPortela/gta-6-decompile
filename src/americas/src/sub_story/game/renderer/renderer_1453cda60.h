#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453cda60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cda60_0) == 100, "");

struct s_1453cda60_0;

struct s_1453cda60_0 *sub_1453cda60(struct s_1453cda60_0 *a1);

#ifdef __cplusplus
}
#endif
