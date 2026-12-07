#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c3a180_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[264];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3a180_0) == 304, "");

struct s_141c3a180_0;

void sub_141c3a180(struct s_141c3a180_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
