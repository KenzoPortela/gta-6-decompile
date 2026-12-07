#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430eb5c0_16 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430eb5c0_16) == 60, "");

struct s_1430eb5c0_16;

struct s_1430eb5c0_16 *sub_1430eb5c0(void);

#ifdef __cplusplus
}
#endif
