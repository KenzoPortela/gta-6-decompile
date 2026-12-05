#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408e8fc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e8fc0_0) == 50, "");

struct s_1408e8fc0_0;

struct s_1408e8fc0_0 *sub_1408e8fc0(struct s_1408e8fc0_0 *a1);

#ifdef __cplusplus
}
#endif
