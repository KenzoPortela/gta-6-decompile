#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011a030_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011a030_0) == 76, "");

struct s_14011a030_0;

int32_t sub_14011a030(struct s_14011a030_0 *a1);

#ifdef __cplusplus
}
#endif
