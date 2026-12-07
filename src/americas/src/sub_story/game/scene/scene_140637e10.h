#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140637e10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140637e10_0) == 52, "");

struct s_140637e10_0;

void sub_140637e10(struct s_140637e10_0 *a1);

#ifdef __cplusplus
}
#endif
