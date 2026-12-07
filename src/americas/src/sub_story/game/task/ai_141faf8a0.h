#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faf8a0_32 s_1400c0460_34
#define s_141faf8a0_34 s_1400d0d50_35
#define s_145309310_1 s_14012d550_32

struct s_141faf8a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faf8a0_33) == 16, "");

struct s_14012d550_32;

float sub_141faf8a0(uint32_t a1, struct s_145309310_1 *a2);

#ifdef __cplusplus
}
#endif
