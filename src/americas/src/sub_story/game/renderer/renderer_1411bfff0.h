#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411bfff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfff0_0) == 40, "");

struct s_1411bfff0_0;

struct s_1411bfff0_0 *sub_1411bfff0(struct s_1411bfff0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
