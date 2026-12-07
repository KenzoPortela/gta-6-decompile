#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14285bac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14285bac0_0) == 40, "");

struct s_14285bac0_0;

struct s_14285bac0_0 *sub_14285bac0(struct s_14285bac0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
