#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140063cc0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140063cc0_0) == 6, "");

struct s_140063cc0_0;

void sub_140063cc0(struct s_140063cc0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
