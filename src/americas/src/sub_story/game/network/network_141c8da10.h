#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c8da10_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8da10_0) == 28, "");

struct s_141c8da10_0;

struct s_141c8da10_0 *sub_141c8da10(struct s_141c8da10_0 *a1);

#ifdef __cplusplus
}
#endif
