#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141191450_0 {
    uint8_t _pad_0x0[972];
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191450_0) == 984, "");

struct s_141191450_0;

uint64_t sub_141191450(struct s_141191450_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
