#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140114a80_0 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140114a80_0) == 496, "");

struct s_140114a80_0;

int32_t sub_140114a80(struct s_140114a80_0 *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
