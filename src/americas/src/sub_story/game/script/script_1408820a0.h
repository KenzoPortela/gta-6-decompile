#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408820a0_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408820a0_32) == 346, "");

void *sub_1408820a0(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
