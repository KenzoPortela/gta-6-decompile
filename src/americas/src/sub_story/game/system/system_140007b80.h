#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140007b80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007b80_0) == 16, "");

struct s_140007b80_0;

int32_t sub_140007b80(struct s_140007b80_0 *a1);

#ifdef __cplusplus
}
#endif
