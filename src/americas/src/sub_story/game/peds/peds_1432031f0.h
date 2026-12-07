#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432031f0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint16_t f0x34_16;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432031f0_0) == 64, "");

struct s_1432031f0_0;

extern const v256_t g_14616c740;

struct s_1432031f0_0 *sub_1432031f0(struct s_1432031f0_0 *a1);

#ifdef __cplusplus
}
#endif
