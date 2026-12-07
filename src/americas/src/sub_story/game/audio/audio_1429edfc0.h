#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429edfc0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429edfc0_0) == 76, "");

struct s_1429edfc0_0;

void sub_1429edfc0(struct s_1429edfc0_0 *a1);

#ifdef __cplusplus
}
#endif
