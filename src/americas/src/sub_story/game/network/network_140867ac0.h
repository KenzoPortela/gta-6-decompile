#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140867ac0_32 s_1400682f0_33

struct s_140867ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[78];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867ac0_0) == 98, "");

struct s_140867ac0_0;

void sub_140867ac0(struct s_140867ac0_0 *a1);

#ifdef __cplusplus
}
#endif
