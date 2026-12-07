#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db7a70_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[220];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db7a70_0) == 276, "");

struct s_141db7a70_0;

extern const v256_t g_146169ce0;
extern const uint8_t g_1463b6708[];

struct s_141db7a70_0 *sub_141db7a70(struct s_141db7a70_0 *a1);

#ifdef __cplusplus
}
#endif
