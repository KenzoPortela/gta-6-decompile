#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445319d0_32 s_14193a0d0_33

struct s_1445319d0_0 {
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445319d0_0) == 1400, "");

struct s_1445319d0_0;

void sub_1445319d0(struct s_1445319d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
