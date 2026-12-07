#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415835a0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415835a0_0) == 81, "");

struct s_1415835a0_0;

void sub_1415835a0(struct s_1415835a0_0 *a1);

#ifdef __cplusplus
}
#endif
