#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402768f0_0 {
    uint8_t _pad_0x0[1432];
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402768f0_0) == 1436, "");

struct s_1402768f0_0;

void sub_1402768f0(struct s_1402768f0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
