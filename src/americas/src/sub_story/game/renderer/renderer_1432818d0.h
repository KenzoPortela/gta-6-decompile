#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432818d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432818d0_0) == 30, "");

struct s_1432818d0_0;

uint64_t sub_1432818d0(struct s_1432818d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
