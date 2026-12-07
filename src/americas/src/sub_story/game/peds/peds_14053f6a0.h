#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14053f6a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f6a0_1) == 25, "");

struct s_14053f6a0_1;

void *sub_14053f6a0(uint32_t a1, struct s_14053f6a0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
