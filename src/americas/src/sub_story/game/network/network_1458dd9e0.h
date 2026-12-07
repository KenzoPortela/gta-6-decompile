#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458dd9e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[49236];
    uint32_t f0xc078_32;
    uint8_t _pad_0xc07c[212];
    uint8_t f0xc150_8;
    uint8_t _pad_0xc151[7];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458dd9e0_0) == 49504, "");

struct s_1458dd9e0_0;

struct s_1458dd9e0_0 *sub_1458dd9e0(struct s_1458dd9e0_0 *a1);

#ifdef __cplusplus
}
#endif
