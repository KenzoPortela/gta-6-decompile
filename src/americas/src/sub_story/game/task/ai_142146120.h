#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142146120_32 s_1400016d0_33
#define s_142146120_0 s_140007b80_0
#define s_142146120_34 s_14078d560_39

struct s_142146120_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142146120_33) == 1096, "");

struct s_140007b80_0;

void sub_142146120(struct s_142146120_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
