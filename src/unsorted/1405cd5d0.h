#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405cd5d0_0 s_1400016d0_33
#define s_1405cd5d0_32 s_140049ac0_32
#define s_1405cd5d0_33 s_14004a9e0_33

struct s_1405cd5d0_34 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd5d0_34) == 28, "");

struct s_1400016d0_33;

extern uint64_t g_146cd9680;

float sub_1405cd5d0(struct s_1405cd5d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
