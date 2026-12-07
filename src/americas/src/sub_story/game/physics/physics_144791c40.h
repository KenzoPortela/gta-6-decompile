#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144791c40_32 s_1400554e0_0

struct s_144791c40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1024];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint8_t _pad_0x420[512];
    uint64_t f0x620_64;
    uint64_t f0x628_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144791c40_0) == 1584, "");

struct s_144791c40_0;

void sub_144791c40(struct s_144791c40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
