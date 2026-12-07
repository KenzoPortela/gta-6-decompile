#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141544820_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544820_0) == 48, "");

struct s_141544820_0;

void sub_141544810(uint64_t a1, struct s_141544820_0 *a2);
struct s_141544820_0 *sub_141544820(struct s_141544820_0 *a1);

#ifdef __cplusplus
}
#endif
