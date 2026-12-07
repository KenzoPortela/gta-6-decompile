#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c6c060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c060_0) == 36, "");

struct s_144c6c060_0;

void sub_144c6c060(struct s_144c6c060_0 *a1);

#ifdef __cplusplus
}
#endif
