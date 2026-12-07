#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14230f100_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[568];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230f100_0) == 608, "");

struct s_14230f100_0;

void sub_14230f100(struct s_14230f100_0 *a1, void *a2, uint64_t a3);
void sub_14230f180(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
