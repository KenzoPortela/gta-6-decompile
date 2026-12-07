#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457281e0_0 {
    uint8_t _pad_0x0[692];
    uint32_t f0x2b4_32;
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457281e0_0) == 704, "");

struct s_1457281e0_0;

void sub_1457281e0(struct s_1457281e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
