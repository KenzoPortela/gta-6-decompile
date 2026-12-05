#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068b290_33 s_140164480_33

struct s_14068b290_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068b290_32) == 24, "");

int32_t sub_14068b290(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
