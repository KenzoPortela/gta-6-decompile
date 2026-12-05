#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411255d0_0 s_140082520_32
#define s_1411255d0_32 s_140001440_34
#define s_1411255d0_34 s_140014c60_34

struct s_1411255d0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411255d0_33) == 72, "");

struct s_140082520_32;

int8_t sub_1411255d0(struct s_1411255d0_0 *a1);

#ifdef __cplusplus
}
#endif
