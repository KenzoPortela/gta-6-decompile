#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458485e0_0 s_14005bce0_47

struct s_1458485d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458485d0_2) == 24, "");

struct s_1458485d0_2;
struct s_14005bce0_47;

uint128_t sub_1458485d0(uint64_t a1, uint64_t a2, struct s_1458485d0_2 *a3);
uint128_t sub_1458485e0(struct s_1458485e0_0 *a1);

#ifdef __cplusplus
}
#endif
