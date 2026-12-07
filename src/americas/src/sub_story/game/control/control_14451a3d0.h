#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451a3d0_32 s_140001440_32
#define s_14451a3d0_34 s_140001000_33

struct s_14451a3d0_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451a3d0_33) == 4296, "");

void sub_14451a3d0(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
