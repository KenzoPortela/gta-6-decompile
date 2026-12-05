#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141087240_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087240_0) == 76, "");

struct s_141087240_0;

struct s_141087240_0 *sub_141087240(struct s_141087240_0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
