#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005b270_33 s_1400535c0_34
#define s_14005b270_34 s_14002d130_34

struct s_14005b270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[104];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[56];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b270_0) == 228, "");
struct s_14005b270_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b270_32) == 72, "");
struct s_14005b270_35 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b270_35) == 565, "");

struct s_14005b270_0;

extern const uint8_t g_1461738a0[];

uint64_t sub_14005b270(struct s_14005b270_0 *a1);

#ifdef __cplusplus
}
#endif
