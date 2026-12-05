#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141192290_0 s_1400016d0_33
#define s_141192290_33 s_1402112f0_0
#define s_141192290_32 s_14002dec0_2
#define s_1411923b0_33 s_1403b5880_0

struct s_1411923b0_32 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411923b0_32) == 4696, "");

struct s_1400016d0_33;

extern uint32_t g_14a951c50;

int32_t sub_141192290(struct s_141192290_0 *a1, uint8_t a2);
int32_t sub_1411923b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
