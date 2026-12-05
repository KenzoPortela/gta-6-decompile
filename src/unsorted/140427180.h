#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140427180_32 s_1400016d0_33
#define s_140427180_0 s_140047ce0_0
#define s_140427180_34 s_14002d130_34

struct s_140427180_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427180_33) == 32, "");
#define s_140427180_35 class_146544f20

struct s_140047ce0_0;

uint64_t sub_140427180(struct s_140427180_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
