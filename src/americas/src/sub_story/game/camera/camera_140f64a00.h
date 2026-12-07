#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f64a00_32 {
    uint8_t _pad_0x0[2148];
    uint32_t f0x864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64a00_32) == 2152, "");

int8_t sub_140f64a00(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
