#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142337820_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142337820_0) == 120, "");

struct class_1461a9ca0;
struct s_142337820_0;

struct class_1461a9ca0 *sub_142337820(struct s_142337820_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
