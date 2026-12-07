#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bd3130_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd3130_32) == 24, "");

int32_t sub_140bd3130(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
