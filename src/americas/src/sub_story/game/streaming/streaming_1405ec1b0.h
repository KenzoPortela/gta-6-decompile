#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405ec1b0_0 s_14002fc40_0
#define s_1405ec1b0_16 s_14013b010_35
#define s_1405ec1b0_32 s_14013b010_35
#define s_1405ec230_32 s_1403e7e90_32
#define s_1405ec230_33 s_1405abab0_16

struct s_1405ec230_34 {
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec230_34) == 2296, "");

struct s_14002fc40_0;

void sub_1405ec1b0(struct s_1405ec1b0_0 *a1);
int32_t sub_1405ec230(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
