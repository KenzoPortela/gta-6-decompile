#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a5dae0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[85];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5dae0_1) == 126, "");

struct s_140a5dae0_1;

void *sub_140a5dae0(uint32_t a1, struct s_140a5dae0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
