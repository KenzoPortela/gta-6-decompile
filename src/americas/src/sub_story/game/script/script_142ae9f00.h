#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ae9f00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ae9f00_0) == 36, "");

struct s_142ae9f00_0;

void sub_142ae9f00(struct s_142ae9f00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
