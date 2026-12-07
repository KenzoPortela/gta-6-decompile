#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144722f50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10864];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[44];
    uint64_t f0x2aa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144722f50_32) == 10928, "");

void sub_144722f50(void *a1);

#ifdef __cplusplus
}
#endif
