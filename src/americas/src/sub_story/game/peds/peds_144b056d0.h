#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b056d0_32 s_140001440_32
#define s_144b05710_32 s_140082570_33

struct s_144b056d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b056d0_0) == 260, "");

struct s_144b056d0_0;

void sub_144b056d0(struct s_144b056d0_0 *a1);
void sub_144b05710(uint32_t a1);

#ifdef __cplusplus
}
#endif
