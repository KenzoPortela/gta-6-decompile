#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439843e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439843e0_0) == 92, "");

struct s_1439843e0_0;

extern const v256_t g_146175480;
extern const v256_t g_1461754a0;

struct s_1439843e0_0 *sub_1439843e0(struct s_1439843e0_0 *a1);

#ifdef __cplusplus
}
#endif
