#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bdd9e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdd9e0_0) == 24, "");

struct s_140bdd9e0_0;

int32_t sub_140bdd9e0(struct s_140bdd9e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
