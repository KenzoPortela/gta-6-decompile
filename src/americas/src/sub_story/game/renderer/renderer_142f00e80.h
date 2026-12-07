#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f00e80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f00e80_0) == 40, "");

struct s_142f00e80_0;

void sub_142f00e80(struct s_142f00e80_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
