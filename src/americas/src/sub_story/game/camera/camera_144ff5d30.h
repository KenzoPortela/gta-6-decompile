#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff5d30_0 s_1401decb0_0
#define s_144ff5d30_33 s_1401a2ec0_34

struct s_144ff5d30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[268];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[72];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[620];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff5d30_32) == 1021, "");

struct s_1401decb0_0;

void sub_144ff5d30(struct s_144ff5d30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
