#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14599fb30_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[164];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599fb30_0) == 577, "");

struct s_14599fb30_0;

void sub_14599fb30(struct s_14599fb30_0 *a1);

#ifdef __cplusplus
}
#endif
