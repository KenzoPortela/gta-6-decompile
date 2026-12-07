#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142023970_34 s_1400016d0_33
#define s_145224ba0_1 s_1400016d0_33

struct s_142023970_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142023970_32) == 128, "");
struct s_142023970_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142023970_33) == 56, "");
#define s_142023970_0 class_146404bd0

struct class_146404bd0;
struct s_1400016d0_33;

int32_t sub_142023970(struct class_146404bd0 *a1, float a2, struct s_145224ba0_1 *a3);

#ifdef __cplusplus
}
#endif
