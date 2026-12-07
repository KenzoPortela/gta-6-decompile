#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404b9180_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9180_0) == 20, "");

struct s_1404b9180_0;

void sub_1404b9180(struct s_1404b9180_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
