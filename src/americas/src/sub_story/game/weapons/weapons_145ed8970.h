#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed8970_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed8970_0) == 45, "");

struct s_145ed8970_0;

extern const v256_t g_14616ee00;

struct s_145ed8970_0 *sub_145ed8970(struct s_145ed8970_0 *a1);

#ifdef __cplusplus
}
#endif
