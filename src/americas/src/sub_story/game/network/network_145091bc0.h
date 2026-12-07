#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145091bc0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145091bc0_0) == 132, "");

struct s_145091bc0_0;

void *sub_145091bc0(struct s_145091bc0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
