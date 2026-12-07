#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed1460_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed1460_0) == 88, "");

struct s_145ed1460_0;

extern const v256_t g_146169b20;

struct s_145ed1460_0 *sub_145ed1460(struct s_145ed1460_0 *a1);

#ifdef __cplusplus
}
#endif
