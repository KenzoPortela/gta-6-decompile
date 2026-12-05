#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037e5d0_1 s_1400016d0_33
#define s_14037e5d0_32 s_1400262f0_0
#define s_14037e5d0_33 s_1400019e0_34

struct s_14037e5d0_34 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[2];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037e5d0_34) == 95, "");

struct s_1400016d0_33;

void *sub_14037e5d0(uint32_t a1, struct s_14037e5d0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
