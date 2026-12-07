#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14421e470_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14421e470_0) == 520, "");

struct s_14421e470_0;

int8_t sub_14421e470(struct s_14421e470_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
