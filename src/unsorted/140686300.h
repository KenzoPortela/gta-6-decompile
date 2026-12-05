#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140686300_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[60];
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[580];
    uint32_t f0x2b4_32;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[20];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[60];
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[16];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686300_0) == 820, "");

struct s_140686300_0;

uint64_t sub_140686300(struct s_140686300_0 *a1);

#ifdef __cplusplus
}
#endif
