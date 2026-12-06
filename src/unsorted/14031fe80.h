#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14031fe80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031fe80_0) == 48, "");

struct s_14031fe80_0;

struct s_14031fe80_0 *sub_14031fe80(struct s_14031fe80_0 *a1);

#ifdef __cplusplus
}
#endif
