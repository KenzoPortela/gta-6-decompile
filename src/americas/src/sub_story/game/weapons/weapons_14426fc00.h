#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14426fc00_32 s_140001440_32
#define s_14426fc00_34 s_14078daa0_50

struct s_14426fc00_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426fc00_33) == 4264, "");

int8_t sub_14426fc00(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
