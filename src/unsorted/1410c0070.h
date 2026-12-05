#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410c0070_32 {
    uint8_t _pad_0x0[8848];
    uint64_t f0x2290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c0070_32) == 8856, "");

void *sub_1410c0070(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
