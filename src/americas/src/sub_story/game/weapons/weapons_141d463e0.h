#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d463e0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d463e0_0) == 60, "");

struct s_141d463e0_0;

struct s_141d463e0_0 *sub_141d463e0(struct s_141d463e0_0 *a1);

#ifdef __cplusplus
}
#endif
