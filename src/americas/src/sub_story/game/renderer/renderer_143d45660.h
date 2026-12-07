#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d45660_0 {
    uint8_t _pad_0x0[948];
    uint32_t f0x3b4_32;
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45660_0) == 960, "");

struct s_143d45660_0;

void sub_143d45660(struct s_143d45660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
