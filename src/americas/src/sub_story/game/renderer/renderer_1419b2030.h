#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419b2030_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2030_0) == 72, "");

struct s_1419b2030_0;

struct s_1419b2030_0 *sub_1419b2030(struct s_1419b2030_0 *a1);

#ifdef __cplusplus
}
#endif
