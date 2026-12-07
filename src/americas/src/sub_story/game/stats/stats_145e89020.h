#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e89020_32 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e89020_32) == 216, "");

int8_t sub_145e89020(uint32_t a1);

#ifdef __cplusplus
}
#endif
