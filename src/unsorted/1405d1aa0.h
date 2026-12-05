#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d1aa0_0 s_1400016d0_33
#define s_1405d1aa0_32 s_140003340_34

struct s_1405d1aa0_1 {
    uint8_t _pad_0x0[11136];
    uint32_t f0x2b80_32;
    uint32_t f0x2b84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1aa0_1) == 11144, "");

struct s_1400016d0_33;
struct s_1405d1aa0_1;

void sub_1405d1aa0(struct s_1405d1aa0_0 *a1, struct s_1405d1aa0_1 *a2);
void sub_1405d1b60(uint16_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
