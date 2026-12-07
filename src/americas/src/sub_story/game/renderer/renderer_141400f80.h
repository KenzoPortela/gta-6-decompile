#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141400f80_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400f80_0) == 84, "");

struct s_141400f80_0;

struct s_141400f80_0 *sub_141400f80(struct s_141400f80_0 *a1);

#ifdef __cplusplus
}
#endif
