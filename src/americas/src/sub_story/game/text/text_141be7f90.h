#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141be7f90_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be7f90_0) == 52, "");

struct s_141be7f90_0;

void sub_141be7f90(struct s_141be7f90_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
