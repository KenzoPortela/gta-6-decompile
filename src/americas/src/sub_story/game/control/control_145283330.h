#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145283330_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[8];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145283330_0) == 19, "");

struct s_145283330_0;

void *sub_145283330(struct s_145283330_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
