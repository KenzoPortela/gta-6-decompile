#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c07260_1 s_1400016d0_33
#define s_142c07260_33 s_142c07260_16

struct s_142c07260_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[271];
    uint32_t f0x110_32;
    uint64_t f0x114_64;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c07260_0) == 292, "");
struct s_142c07260_16 {
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint64_t f0x14c_64;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[4];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c07260_16) == 368, "");
#define s_142c07260_32 class_1463e5de0

struct s_142c07260_0;
struct s_1400016d0_33;

void sub_142c07260(struct s_142c07260_0 *a1, struct s_142c07260_1 *a2);

#ifdef __cplusplus
}
#endif
