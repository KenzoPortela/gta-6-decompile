#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b92ce0_0 s_1400016d0_33

struct s_141b92ce0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[312];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b92ce0_32) == 376, "");

struct s_1400016d0_33;

void sub_141b92ce0(struct s_141b92ce0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
