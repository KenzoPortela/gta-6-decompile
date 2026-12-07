#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14243d270_0 {
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
    uint8_t _pad_0x844[307];
    uint8_t f0x977_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243d270_0) == 2424, "");

struct s_14243d270_0;

void sub_14243d270(struct s_14243d270_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
