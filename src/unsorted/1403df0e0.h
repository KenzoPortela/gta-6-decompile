#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403df0e0_0 {
    uint8_t _pad_0x0[1800];
    uint32_t f0x708_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403df0e0_0) == 1804, "");

struct s_1403df0e0_0;

void sub_1403df0e0(struct s_1403df0e0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
