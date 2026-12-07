#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a23e80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a23e80_0) == 44, "");

struct s_142a23e80_0;

struct s_142a23e80_0 *sub_142a23e80(struct s_142a23e80_0 *a1);

#ifdef __cplusplus
}
#endif
