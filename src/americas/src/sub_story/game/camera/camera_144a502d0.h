#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a502d0_0 s_1400016d0_33
#define s_144a502d0_33 s_140003340_34

struct s_144a502d0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a502d0_32) == 120, "");

struct s_1400016d0_33;

void sub_144a502d0(struct s_144a502d0_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
