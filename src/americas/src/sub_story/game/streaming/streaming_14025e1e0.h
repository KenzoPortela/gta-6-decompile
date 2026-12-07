#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14025e1e0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e1e0_0) == 28, "");

struct s_14025e1e0_0;

void sub_14025e1e0(struct s_14025e1e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
