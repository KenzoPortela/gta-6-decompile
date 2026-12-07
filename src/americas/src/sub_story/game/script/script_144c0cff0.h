#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141933530_1 s_1400016d0_33

struct s_144c0cff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0cff0_0) == 26, "");

struct s_1400016d0_33;
struct s_144c0cff0_0;

void sub_144c0cff0(struct s_144c0cff0_0 *a1, uint32_t a2, struct s_141933530_1 *a3);

#ifdef __cplusplus
}
#endif
