#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452da260_0 s_1400016d0_33

struct s_14208d9a0_32 {
    uint8_t _pad_0x0[5584];
    uint32_t f0x15d0_32;
    uint8_t _pad_0x15d4[564];
    uint32_t f0x1808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208d9a0_32) == 6156, "");

struct s_1400016d0_33;

void sub_14208d9a0(struct s_1452da260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
