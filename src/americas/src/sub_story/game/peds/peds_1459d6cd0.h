#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459d6cd0_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint16_t f0x1e0_16;
    uint8_t _pad_0x1e2[6];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d6cd0_0) == 496, "");

struct s_1459d6cd0_0;

struct s_1459d6cd0_0 *sub_1459d6cd0(struct s_1459d6cd0_0 *a1);

#ifdef __cplusplus
}
#endif
