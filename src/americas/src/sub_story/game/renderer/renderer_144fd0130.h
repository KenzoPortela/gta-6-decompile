#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd0130_32 s_14000b0e0_35

struct s_144fd0130_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd0130_1) == 56, "");

struct s_144fd0130_1;

void sub_144fd0130(void *a1, struct s_144fd0130_1 *a2);

#ifdef __cplusplus
}
#endif
