#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141080dc0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080dc0_0) == 24, "");

struct s_141080dc0_0;

struct s_141080dc0_0 *sub_141080dc0(struct s_141080dc0_0 *a1);

#ifdef __cplusplus
}
#endif
