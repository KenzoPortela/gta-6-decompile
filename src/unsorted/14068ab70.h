#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068ab70_0 s_1400016d0_33
#define s_14068ab70_33 s_140014c20_0

struct s_14068ab70_32 {
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068ab70_32) == 1496, "");

struct s_1400016d0_33;

extern uint8_t g_1490bc0f0[];
extern uint8_t g_1490bc0f4[];

void *sub_14068ab70(struct s_14068ab70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
