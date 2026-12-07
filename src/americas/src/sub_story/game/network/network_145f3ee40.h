#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3ee40_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[92];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3ee40_1) == 144, "");

struct s_145f3ee40_1;

uint64_t sub_145f3ee40(uint64_t a1, struct s_145f3ee40_1 *a2);

#ifdef __cplusplus
}
#endif
