#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6aff0_3 s_1417875f0_3
#define s_141b6aff0_32 s_140005030_32

struct s_141b6aff0_0 {
    uint8_t _pad_0x0[150200];
    uint32_t f0x24ab8_32;
    uint8_t _pad_0x24abc[4];
    uint32_t f0x24ac0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6aff0_0) == 150212, "");
#define s_141b6aff0_2 class_1463cf220

struct class_1463cf220;
struct s_141b6aff0_0;
struct s_1417875f0_3;

void sub_141b6aff0(struct s_141b6aff0_0 *a1, uint32_t a2, struct class_1463cf220 *a3, struct s_141b6aff0_3 *a4);

#ifdef __cplusplus
}
#endif
