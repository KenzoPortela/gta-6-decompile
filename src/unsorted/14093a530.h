#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14093a530_32 {
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64;
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a530_32) == 1184, "");

void *sub_14093a530(uint32_t a1);

#ifdef __cplusplus
}
#endif
