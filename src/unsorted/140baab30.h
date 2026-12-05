#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140baab30_0 s_140001440_32

struct s_140baab30_32 {
    uint8_t _pad_0x0[2512];
    uint64_t f0x9d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baab30_32) == 2520, "");

struct s_140001440_32;

void sub_140baab30(struct s_140baab30_0 *a1);

#ifdef __cplusplus
}
#endif
