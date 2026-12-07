#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418f0d90_32 {
    uint8_t _pad_0x0[4840];
    uint64_t f0x12e8_64;
    uint8_t _pad_0x12f0[32];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0d90_32) == 4888, "");

void *sub_1418f0d90(int32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
