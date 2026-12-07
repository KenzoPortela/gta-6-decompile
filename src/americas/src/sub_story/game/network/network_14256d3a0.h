#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256d510_0 s_140003fc0_0

struct s_14256d3a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256d3a0_1) == 80, "");

struct s_14256d3a0_1;
struct s_140003fc0_0;

void sub_14256d3a0(uint64_t a1, struct s_14256d3a0_1 *a2);
struct s_14256d510_0 *sub_14256d510(struct s_14256d510_0 *a1);

#ifdef __cplusplus
}
#endif
