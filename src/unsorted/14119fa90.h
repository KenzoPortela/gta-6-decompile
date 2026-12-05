#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14119fa90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[660];
    uint64_t f0x3a8_64;
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[8];
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fa90_32) == 960, "");

struct class_14670b330;

void *sub_14119fa90(struct class_14670b330 *a1);

#ifdef __cplusplus
}
#endif
