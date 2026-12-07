#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141faf0e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faf0e0_0) == 144, "");

struct s_141faf0e0_0;

void sub_141faf0e0(struct s_141faf0e0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
