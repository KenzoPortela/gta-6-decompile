#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e32240_33 s_1400016d0_33
#define s_142e32240_32 s_140001440_34
#define s_142e32240_35 s_140003730_35
#define s_142e32240_36 s_14018d860_34
#define s_142e32240_37 s_14047a810_16
#define s_142e32240_38 s_1401774e0_35
#define s_142e32240_39 s_14050c850_32

struct s_142e32240_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e32240_0) == 20, "");
struct s_142e32240_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e32240_34) == 16, "");

struct s_142e32240_0;

uint64_t sub_142e32240(struct s_142e32240_0 *a1);

#ifdef __cplusplus
}
#endif
