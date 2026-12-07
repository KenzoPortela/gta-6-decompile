#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419118a0_32 s_140007de0_32

struct s_1419118a0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[1];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419118a0_1) == 74, "");
#define s_1419118a0_0 class_146402ad0
#define s_141911930_0 class_146402ad0

#define s_1419118a0_0 class_146402ad0
struct class_146402ad0;
struct s_1419118a0_1;
#define s_141911930_0 class_146402ad0
struct class_146402ad0;

void sub_1419118a0(struct s_1419118a0_0 *a1, struct s_1419118a0_1 *a2);
void sub_141911930(struct s_141911930_0 *a1);

#ifdef __cplusplus
}
#endif
