#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d9c4b0_33 s_140014c20_0

struct s_140d9c4b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9c4b0_32) == 24, "");

void *sub_140d9c4b0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
