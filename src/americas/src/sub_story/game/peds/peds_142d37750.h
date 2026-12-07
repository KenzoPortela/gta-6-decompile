#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d37750_1 s_140001440_32
#define s_142d37750_2 s_140004ce0_1

struct s_142d37750_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d37750_32) == 16, "");
#define s_142d37750_33 class_146628a10

struct s_140001440_32;
struct s_140004ce0_1;

uint64_t class_146373d70__vf11(uint64_t a1, struct s_142d37750_1 *a2, struct s_142d37750_2 *a3);

#ifdef __cplusplus
}
#endif
