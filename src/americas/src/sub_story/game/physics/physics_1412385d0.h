#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412385d0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[34];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412385d0_0) == 48, "");

struct s_1412385d0_0;

extern const v256_t g_14616bee0;

struct s_1412385d0_0 *sub_1412385d0(struct s_1412385d0_0 *a1);

#ifdef __cplusplus
}
#endif
