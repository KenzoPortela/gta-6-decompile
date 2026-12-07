#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14104bb40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104bb40_0) == 57, "");

struct s_14104bb40_0;

void sub_14104bb30(uint64_t a1, struct s_14104bb40_0 *a2);
struct s_14104bb40_0 *sub_14104bb40(struct s_14104bb40_0 *a1);

#ifdef __cplusplus
}
#endif
