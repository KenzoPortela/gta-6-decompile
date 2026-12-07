#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141de2cb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[46304];
    uint64_t f0xb500_64;
    uint8_t _pad_0xb508[8];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2cb0_0) == 46360, "");

struct s_141de2cb0_0;

struct s_141de2cb0_0 *sub_141de2cb0(struct s_141de2cb0_0 *a1);

#ifdef __cplusplus
}
#endif
