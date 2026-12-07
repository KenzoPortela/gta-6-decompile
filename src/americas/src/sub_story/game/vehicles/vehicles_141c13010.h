#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c13010_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[46];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c13010_0) == 144, "");

struct s_141c13010_0;

struct s_141c13010_0 *sub_141c13010(struct s_141c13010_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
