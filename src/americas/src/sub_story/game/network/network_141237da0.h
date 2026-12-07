#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141237db0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237db0_0) == 44, "");

struct s_141237db0_0;

void sub_141237da0(uint64_t a1, struct s_141237db0_0 *a2);
struct s_141237db0_0 *sub_141237db0(struct s_141237db0_0 *a1);

#ifdef __cplusplus
}
#endif
