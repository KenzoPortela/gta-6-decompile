#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422de070_0 {
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
    uint8_t f0x500_8;
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422de070_0) == 1282, "");

struct s_1422de070_0;

void sub_1422de070(struct s_1422de070_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
