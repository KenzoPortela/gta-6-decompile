#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142391bc0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142391bc0_0) == 12, "");

struct s_142391bc0_0;

void sub_142391bc0(struct s_142391bc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
