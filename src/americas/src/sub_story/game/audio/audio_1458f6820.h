#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f6820_32 s_14000a5e0_32
#define s_1458f6820_33 s_14110eec0_36
#define s_1458f6820_34 s_14047a810_16

struct s_1458f6820_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1728];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f6820_35) == 1800, "");

struct class_1466b7fc0;


#ifdef __cplusplus
}
#endif
