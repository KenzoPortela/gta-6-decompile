#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14115bab0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115bab0_0) == 36, "");

struct s_14115bab0_0;

void sub_14115bab0(struct s_14115bab0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
