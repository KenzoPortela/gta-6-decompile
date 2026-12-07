#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d1ff0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d1ff0_0) == 56, "");

struct s_1458d1ff0_0;

extern const v256_t g_146184ec0;

struct s_1458d1ff0_0 *sub_1458d1ff0(struct s_1458d1ff0_0 *a1);

#ifdef __cplusplus
}
#endif
