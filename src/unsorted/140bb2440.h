#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb2440_0 s_140001440_32
#define s_140bb2780_32 s_140085df0_32

struct s_140bb2440_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[336];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2440_32) == 356, "");

struct s_140001440_32;

uint64_t sub_140bb2440(struct s_140bb2440_0 *a1, uint8_t a2, void *a3);
void *sub_140bb2780(uint64_t a1, void *a2);
uint128_t sub_140bb28d0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
