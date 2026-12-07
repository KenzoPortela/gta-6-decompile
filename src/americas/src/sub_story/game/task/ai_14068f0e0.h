#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14068f100_0 {
    uint8_t _pad_0x0[14680];
    uint32_t f0x3958_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f100_0) == 14684, "");

struct s_1402b5780_2;
struct s_14068f100_0;

int8_t sub_14068f0e0(void *a1, struct s_1402b5780_2 *a2);
void sub_14068f100(struct s_14068f100_0 *a1, struct s_1402b5780_2 *a2);

#ifdef __cplusplus
}
#endif
