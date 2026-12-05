#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140db67a0_32 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db67a0_32) == 232, "");

void *sub_140db67a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
