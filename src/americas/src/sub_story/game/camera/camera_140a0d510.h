#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0d510_32 s_140001440_32
#define s_140a0d510_34 s_1401eaa10_33
#define s_144db7a60_0 s_140214df0_32

struct s_140a0d510_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0d510_33) == 7864, "");

struct s_140214df0_32;

void *sub_140a0d510(struct s_144db7a60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
