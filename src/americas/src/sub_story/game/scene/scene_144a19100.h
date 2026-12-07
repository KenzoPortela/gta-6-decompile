#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a19100_0 {
    uint8_t _pad_0x0[704];
    uint8_t f0x2c0_8;
    uint8_t _pad_0x2c1[311];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[24];
    union { uint32_t f0x414_32; float f0x414_f32; };
    uint8_t _pad_0x418[28];
    uint32_t f0x434_32;
    uint8_t _pad_0x438[28];
    union { uint32_t f0x454_32; float f0x454_f32; };
    uint8_t _pad_0x458[24];
    uint8_t f0x470_8;
    uint8_t _pad_0x471[23];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19100_0) == 1164, "");
#define s_144a19100_1 class_146714220

struct class_146714220;
struct s_144a19100_0;

void sub_144a19100(struct s_144a19100_0 *a1, struct class_146714220 *a2);

#ifdef __cplusplus
}
#endif
