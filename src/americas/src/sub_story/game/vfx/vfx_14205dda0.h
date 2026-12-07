#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205dda0_0 s_1400016d0_33
#define s_14205dda0_32 s_140e232e0_42

struct s_14205dda0_33 {
    uint8_t _pad_0x0[5148];
    uint64_t f0x141c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205dda0_33) == 5156, "");

struct s_1400016d0_33;

void *sub_14205dda0(struct s_14205dda0_0 *a1);

#ifdef __cplusplus
}
#endif
