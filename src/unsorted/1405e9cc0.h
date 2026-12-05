#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405e9cc0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e9cc0_32) == 40, "");

void *sub_1405e9cc0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
