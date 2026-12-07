#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6d8b0_0 s_1400016d0_33
#define s_141b6d8b0_32 s_1401f7500_47
#define s_141b6d8b0_34 s_1400fb0d0_34

struct s_141b6d8b0_33 {
    uint8_t _pad_0x0[28336];
    uint64_t f0x6eb0_64;
    uint64_t f0x6eb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6d8b0_33) == 28352, "");

struct s_1400016d0_33;

void sub_141b6d8b0(struct s_141b6d8b0_0 *a1);

#ifdef __cplusplus
}
#endif
