#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140865b90_34 s_1400189b0_35

struct s_140865b90_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[216];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865b90_32) == 320, "");
struct s_140865b90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865b90_33) == 32, "");

struct class_146209118;

extern const uint8_t g_14667eea0[];


#ifdef __cplusplus
}
#endif
