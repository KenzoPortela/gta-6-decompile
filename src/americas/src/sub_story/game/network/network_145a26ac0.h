#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a26ac0_0 s_141cd30a0_0

struct s_145a26ac0_1 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[3];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[16];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a26ac0_1) == 588, "");

struct s_141cd30a0_0;
struct s_145a26ac0_1;

void sub_145a26ac0(struct s_145a26ac0_0 *a1, struct s_145a26ac0_1 *a2);

#ifdef __cplusplus
}
#endif
