#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed2e60_32 s_140001440_32

struct s_140ed2f50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[2056];
    uint64_t f0x830_64;
    uint8_t _pad_0x838[36];
    uint32_t f0x85c_32;
    uint8_t _pad_0x860[160];
    uint64_t f0x900_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed2f50_0) == 2312, "");
struct s_140ed2f50_32 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[72];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[72];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[72];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[72];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[72];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[72];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[72];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[72];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[72];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[72];
    uint64_t f0x400_64;
    uint8_t _pad_0x408[72];
    uint64_t f0x450_64;
    uint8_t _pad_0x458[72];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[72];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[72];
    uint64_t f0x540_64;
    uint8_t _pad_0x548[72];
    uint64_t f0x590_64;
    uint8_t _pad_0x598[72];
    uint64_t f0x5e0_64;
    uint8_t _pad_0x5e8[72];
    uint64_t f0x630_64;
    uint8_t _pad_0x638[72];
    uint64_t f0x680_64;
    uint8_t _pad_0x688[72];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[72];
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed2f50_32) == 1832, "");

struct class_146683730;
struct s_140ed2f50_0;

extern uint8_t g_149e8c740[];
extern uint8_t g_149e8d7f0[];

uint64_t sub_140ed2f50(struct s_140ed2f50_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
