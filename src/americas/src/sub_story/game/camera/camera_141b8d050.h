#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8d090_32 s_141b8d050_32
#define s_141b8d090_34 s_141b8d090_33

struct s_141b8d050_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8d050_32) == 121, "");
struct s_141b8d090_33 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[8];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8d090_33) == 184, "");
#define s_141b8d090_0 class_146705510

struct class_146705510;

extern uint64_t g_146dd5bb0;
extern uint64_t g_146dd5bd0;

uint64_t sub_141b8d090(struct class_146705510 *a1);

#ifdef __cplusplus
}
#endif
