#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1b1c0_33 s_140c1df80_35

struct s_141a1b1c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b1c0_32) == 16, "");

void sub_141a1b1c0(void *a1);
int8_t sub_141a1b3a0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
