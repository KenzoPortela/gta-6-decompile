#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c3d860_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[144];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d860_0) == 172, "");

struct s_140c3d860_0;

void sub_140c3d860(struct s_140c3d860_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
