#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400702e0_0 {
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400702e0_0) == 201, "");

struct s_1400702e0_0;

void sub_1400702e0(struct s_1400702e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
