#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402a17e0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a17e0_0) == 13, "");

struct s_1402a17e0_0;

void sub_1402a17e0(struct s_1402a17e0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
