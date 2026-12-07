#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed01d0_32 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[12];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed01d0_32) == 282, "");

void *sub_145ed01d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
