#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419fb9e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fb9e0_0) == 26, "");

struct s_1419fb9e0_0;

void *sub_1419fb9e0(struct s_1419fb9e0_0 *a1);

#ifdef __cplusplus
}
#endif
