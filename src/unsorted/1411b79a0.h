#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411b79b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[1];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b79b0_0) == 84, "");

struct s_1411b79b0_0;

void sub_1411b79a0(uint64_t a1, struct s_1411b79b0_0 *a2);
struct s_1411b79b0_0 *sub_1411b79b0(struct s_1411b79b0_0 *a1);

#ifdef __cplusplus
}
#endif
