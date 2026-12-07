#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405dfb20_32 s_1400cb560_0

struct s_1405dfc70_32 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[10];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[320];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dfc70_32) == 420, "");
#define s_1405dfc70_0 class_146725b40

struct class_146725b40;

int8_t sub_1405dfc10(struct class_146725b40 *a1, uint32_t a2);
void sub_1405dfc70(struct class_146725b40 *a1, uint32_t a2);
int8_t sub_1405dfd30(struct class_146725b40 *a1);

#ifdef __cplusplus
}
#endif
