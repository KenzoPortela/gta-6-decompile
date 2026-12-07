#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d8ba0_0 s_140060330_0

struct s_1411d8ba0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8ba0_32) == 60, "");

struct s_140060330_0;

uint64_t sub_1411d8b90(struct s_1411d8ba0_0 *a1);
__regs_t sub_1411d8ba0(struct s_1411d8ba0_0 *a1);

#ifdef __cplusplus
}
#endif
