#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff1690_2 s_1400016d0_33
#define s_141ff1690_32 s_1418eba70_42
#define s_141ff1690_34 s_141ff1690_33

struct s_141ff1690_33 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[556];
    uint8_t f0x440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff1690_33) == 1089, "");

struct s_1400016d0_33;

void sub_141ff1690(void *a1, uint16_t a2, struct s_141ff1690_2 *a3);

#ifdef __cplusplus
}
#endif
