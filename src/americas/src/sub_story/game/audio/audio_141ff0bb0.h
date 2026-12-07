#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff0bb0_0 s_1400016d0_33

struct s_141ff0bb0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2528];
    uint32_t f0xa18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff0bb0_32) == 2588, "");

struct s_1400016d0_33;

uint64_t sub_141ff0bb0(struct s_141ff0bb0_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
