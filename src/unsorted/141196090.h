#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141196090_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196090_0) == 168, "");

struct s_141196090_0;

struct s_141196090_0 *sub_141196090(struct s_141196090_0 *a1);

#ifdef __cplusplus
}
#endif
