#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca47e0_32 s_140001550_32
#define s_141ca47e0_33 s_140003a10_33
#define s_141ca47e0_34 s_140003fc0_33
#define s_141213170_1 s_140fdecc0_1

struct s_141ca47e0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca47e0_2) == 96, "");

struct class_1466b7fc0;
struct s_140fdecc0_1;
struct s_141ca47e0_2;

extern const uint8_t g_1466b7fc0[];


#ifdef __cplusplus
}
#endif
