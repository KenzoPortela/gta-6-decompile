#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144968a00_1 s_140006c10_32
#define s_144968ab0_33 s_1400ca9a0_35

struct s_144968ab0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144968ab0_32) == 24, "");

struct s_140006c10_32;

void *sub_144968a00(uint32_t a1, struct s_144968a00_1 *a2);
void *sub_144968ab0(void *a1);

#ifdef __cplusplus
}
#endif
