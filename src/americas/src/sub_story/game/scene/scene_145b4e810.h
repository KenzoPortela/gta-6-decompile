#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b4e810_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint16_t f0x1f_16;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4e810_0) == 76, "");

struct s_145b4e810_0;

struct s_145b4e810_0 *sub_145b4e810(struct s_145b4e810_0 *a1);

#ifdef __cplusplus
}
#endif
