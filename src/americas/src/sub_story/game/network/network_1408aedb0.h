#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408aee00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aee00_32) == 24, "");

extern uint32_t g_1476d58d0;
extern uint64_t g_1476d5918;
extern uint8_t g_1476d5af0[];
extern uint32_t g_1476d5af4;
extern uint8_t g_1476d5b10[];
extern uint32_t g_1476d5b14;

uint128_t sub_1408aedb0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4);
uint64_t sub_1408aee00(uint128_t a1, uint128_t a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
