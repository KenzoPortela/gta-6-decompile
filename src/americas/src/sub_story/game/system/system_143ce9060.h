#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ce9060_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce9060_0) == 97, "");

struct s_143ce9060_0;

struct s_143ce9060_0 *sub_143ce9060(struct s_143ce9060_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
