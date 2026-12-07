#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424f78b0_0 {
    uint8_t _pad_0x0[4868];
    uint32_t f0x1304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f78b0_0) == 4872, "");

struct s_1424f78b0_0;

void sub_1424f78b0(struct s_1424f78b0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
