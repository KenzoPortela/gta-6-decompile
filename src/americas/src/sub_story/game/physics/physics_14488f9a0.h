#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14488f9a0_0 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488f9a0_0) == 316, "");

struct s_14488f9a0_0;

void sub_14488f9a0(struct s_14488f9a0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
