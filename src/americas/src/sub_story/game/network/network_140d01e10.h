#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d01e10_32 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01e10_32) == 1200, "");

void *sub_140d01e10(uint32_t a1);

#ifdef __cplusplus
}
#endif
