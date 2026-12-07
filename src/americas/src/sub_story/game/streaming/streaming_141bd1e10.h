#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd1eb0_0 s_1400016d0_33

struct s_141bd1e10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd1e10_32) == 24, "");

struct s_1400016d0_33;

void sub_141bd1e10(struct s_141bd1eb0_0 *a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
