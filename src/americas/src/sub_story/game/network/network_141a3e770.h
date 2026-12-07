#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3e770_33 s_1419c3240_32

struct s_141a3e770_32 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
    uint64_t f0x3f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3e770_32) == 1024, "");

uint64_t sub_141a3e770(uint32_t a1);

#ifdef __cplusplus
}
#endif
