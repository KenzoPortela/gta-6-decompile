#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415b9820_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9820_0) == 112, "");

struct s_1415b9820_0;

void sub_1415b9820(struct s_1415b9820_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
