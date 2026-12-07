#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d9f110_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9f110_0) == 128, "");
#define s_142d9f040_32 class_146628a10

struct class_146377900;
struct s_142d9f110_0;

void sub_142d9f110(struct s_142d9f110_0 *a1);

#ifdef __cplusplus
}
#endif
