#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed1510_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed1510_0) == 72, "");

struct s_145ed1510_0;

extern const v256_t g_146169bc0;

struct s_145ed1510_0 *sub_145ed1510(struct s_145ed1510_0 *a1);

#ifdef __cplusplus
}
#endif
