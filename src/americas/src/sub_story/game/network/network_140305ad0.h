#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140305ad0_0 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305ad0_0) == 429, "");

struct s_140305ad0_0;

void sub_140305ad0(struct s_140305ad0_0 *a1);

#ifdef __cplusplus
}
#endif
