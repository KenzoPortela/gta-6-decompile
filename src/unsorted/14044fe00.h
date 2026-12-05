#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044fe00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044fe00_32) == 56, "");

void *sub_14044fe00(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
