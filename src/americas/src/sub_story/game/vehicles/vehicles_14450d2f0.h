#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450d2f0_32 s_140001440_32

struct s_14450d2f0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450d2f0_33) == 4328, "");

int32_t sub_14450d2f0(uint8_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
