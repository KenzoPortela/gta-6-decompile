#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066f050_0 s_140001440_32

struct s_14066f050_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[448];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f050_32) == 472, "");

struct s_140001440_32;

void sub_14066f050(struct s_14066f050_0 *a1);

#ifdef __cplusplus
}
#endif
