#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14052b870_34 s_14010e720_1
#define s_14052b870_33 s_14000b810_32
#define s_14052c910_0 s_1400d0610_32

struct s_14052b870_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1072];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[24];
    union { uint32_t f0x488_32; float f0x488_f32; };
    uint8_t _pad_0x48c[1];
    uint8_t f0x48d_8;
    uint8_t _pad_0x48e[1];
    uint8_t f0x48f_8;
    uint8_t f0x490_8;
    uint8_t f0x491_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052b870_0) == 1170, "");
struct s_14052b870_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052b870_35) == 40, "");
#define s_14052b870_32 class_14667b160

struct s_14052b870_0;
struct s_1400d0610_32;

extern v256_t g_149e4ec88;

int32_t sub_14052b870(struct s_14052b870_0 *a1, struct s_14052c910_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
