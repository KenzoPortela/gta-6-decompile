#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14014ca00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[6];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014ca00_0) == 65, "");

struct s_14014ca00_0;

int32_t sub_14014ca00(struct s_14014ca00_0 *a1);

#ifdef __cplusplus
}
#endif
