#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140037f30_1 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140037f30_1) == 6, "");

struct s_140037f30_1;

void sub_140037f30(void *a1, struct s_140037f30_1 *a2);

#ifdef __cplusplus
}
#endif
