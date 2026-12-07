#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588fec0_1 s_1400016d0_33
#define s_14588fec0_0 s_141b61a70_0
#define s_14588fec0_3 s_14048a690_39
#define s_14588fec0_32 s_1400019e0_34

struct s_14588fe10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[352];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588fe10_0) == 384, "");

struct s_14588fe10_0;
struct s_141b61a70_0;
struct s_1400016d0_33;
struct s_14048a690_39;

extern uint16_t g_147bdcaa2;

void *sub_14588fe10(struct s_14588fe10_0 *a1, uint64_t a2, struct s_14588fec0_3 *a3, uint8_t a4);
void sub_14588fec0(struct s_14588fec0_0 *a1, struct s_14588fec0_1 *a2, uint64_t a3, struct s_14588fec0_3 *a4);
int32_t sub_14588ff60(uint32_t a1);

#ifdef __cplusplus
}
#endif
