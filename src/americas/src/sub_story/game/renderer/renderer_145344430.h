#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145344430_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145344430_0) == 44, "");

struct s_145344430_0;

void sub_145344430(struct s_145344430_0 *a1);

#ifdef __cplusplus
}
#endif
