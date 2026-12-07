#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d91ff0_0 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d91ff0_0) == 260, "");

struct s_141d91ff0_0;

void sub_141d91ff0(struct s_141d91ff0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
