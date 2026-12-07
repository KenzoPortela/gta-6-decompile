#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d2a110_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2a110_0) == 212, "");

struct s_141d2a110_0;

extern const v256_t g_146183000;
extern const v256_t g_146183020;

struct s_141d2a110_0 *sub_141d2a110(struct s_141d2a110_0 *a1);

#ifdef __cplusplus
}
#endif
