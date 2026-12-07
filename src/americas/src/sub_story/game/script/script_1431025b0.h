#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431025b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431025b0_32) == 272, "");

int32_t sub_1431025b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
