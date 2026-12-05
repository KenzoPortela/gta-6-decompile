#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b1a170_0 {
    uint8_t _pad_0x0[2276];
    uint32_t f0x8e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1a170_0) == 2280, "");

struct s_140b1a170_0;
#define s_1454817e0_0 class_1463fa7b8
struct class_1463fa7b8;

__regs_t sub_140b1a130(struct s_1454817e0_0 *a1, uint128_t a2);
void sub_140b1a170(struct s_140b1a170_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
