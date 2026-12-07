#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d7a00_2 s_1416d5e30_3
#define s_1416d7a00_33 s_140089a50_32
#define s_1416d5e30_3 s_14025ea20_1

struct s_1416d7a00_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[38];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d7a00_0) == 76, "");
#define s_1416d7a00_32 class_146568df0

struct class_1466314a8;
struct s_1416d7a00_0;
struct s_14025ea20_1;

void sub_1416d7a00(struct s_1416d7a00_0 *a1, uint64_t a2, struct s_1416d7a00_2 *a3);

#ifdef __cplusplus
}
#endif
