#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455411a0_32 s_1400189b0_35

struct s_1455411a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455411a0_1) == 32, "");

struct s_1455411a0_1;

void *sub_1455411a0(void *a1, struct s_1455411a0_1 *a2);

#ifdef __cplusplus
}
#endif
