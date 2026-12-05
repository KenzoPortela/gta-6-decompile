#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a74f0_32 s_140026960_0

struct s_1401a74f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[161];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a74f0_0) == 186, "");

struct s_1401a74f0_0;

uint128_t sub_1401a74f0(struct s_1401a74f0_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
