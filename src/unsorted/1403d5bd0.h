#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403d5bd0_32 {
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5bd0_32) == 968, "");

uint64_t sub_1403d5bd0(uint32_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
