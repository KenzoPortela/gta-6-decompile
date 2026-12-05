#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140048c90_0 {
    uint8_t _pad_0x0[3076];
    uint32_t f0xc04_32;
    uint32_t f0xc08_32;
    uint8_t f0xc0c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048c90_0) == 3085, "");

struct s_140048c90_0;

void *sub_140048c90(struct s_140048c90_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
