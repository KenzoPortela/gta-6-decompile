#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fc770_32 s_1440fc770_16

struct s_1440fc770_16 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fc770_16) == 124, "");

void sub_1440fc770(uint64_t a1);

#ifdef __cplusplus
}
#endif
