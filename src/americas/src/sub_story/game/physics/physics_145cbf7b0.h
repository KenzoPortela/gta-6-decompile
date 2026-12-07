#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cbf7b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cbf7b0_32) == 32, "");

void sub_145cbf7b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
