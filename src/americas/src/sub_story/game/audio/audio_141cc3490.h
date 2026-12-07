#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cc3490_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    union { uint64_t f0x38_64; double f0x38_f64; };
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[8];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc3490_1) == 118, "");
#define s_141cc3490_0 class_146627d10

#define s_141cc3490_0 class_146627d10
struct class_146627d10;
struct s_141cc3490_1;

uint64_t sub_141cc3490(struct s_141cc3490_0 *a1, struct s_141cc3490_1 *a2);

#ifdef __cplusplus
}
#endif
