#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142551a20_32 s_1402254e0_35

struct s_142551a20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551a20_0) == 56, "");

struct s_142551a20_0;

void sub_142551a20(struct s_142551a20_0 *a1);

#ifdef __cplusplus
}
#endif
