#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff4fe0_1 s_140cac2c0_32

struct s_144ff4fe0_32 {
    uint8_t _pad_0x0[82312];
    uint64_t f0x14188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff4fe0_32) == 82320, "");

struct s_140cac2c0_32;

void sub_144ff4fe0(void *a1, struct s_144ff4fe0_1 *a2);

#ifdef __cplusplus
}
#endif
