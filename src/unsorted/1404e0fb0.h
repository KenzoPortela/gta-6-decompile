#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e0fb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0fb0_0) == 18, "");

struct s_1404e0fb0_0;

void sub_1404e0fb0(struct s_1404e0fb0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
