#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140796e20_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796e20_0) == 73, "");

struct s_140796e20_0;

void *sub_140796e20(struct s_140796e20_0 *a1);

#ifdef __cplusplus
}
#endif
