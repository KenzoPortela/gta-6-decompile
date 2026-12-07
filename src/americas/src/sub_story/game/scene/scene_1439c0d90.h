#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439c0d90_0 {
    uint8_t _pad_0x0[11760];
    uint32_t f0x2df0_32;
    uint32_t f0x2df4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c0d90_0) == 11768, "");

struct s_1439c0d90_0;

void sub_1439c0d90(struct s_1439c0d90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
