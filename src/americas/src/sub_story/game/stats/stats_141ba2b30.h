#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ba2b30_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2b30_0) == 48, "");

struct s_141ba2b30_0;

void *sub_141ba2b30(struct s_141ba2b30_0 *a1);

#ifdef __cplusplus
}
#endif
