#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cf3e10_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf3e10_0) == 44, "");

struct s_142cf3e10_0;

void sub_142cf3e10(struct s_142cf3e10_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
