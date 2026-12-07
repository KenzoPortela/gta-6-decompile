#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432ea2d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ea2d0_0) == 37, "");
struct s_1432ea2d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ea2d0_32) == 30, "");

struct s_1432ea2d0_0;

int32_t sub_1432ea2d0(struct s_1432ea2d0_0 *a1);

#ifdef __cplusplus
}
#endif
