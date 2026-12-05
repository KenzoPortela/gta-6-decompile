#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141127c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127c60_0) == 80, "");

struct s_141127c60_0;

void *sub_141127c60(struct s_141127c60_0 *a1);

#ifdef __cplusplus
}
#endif
