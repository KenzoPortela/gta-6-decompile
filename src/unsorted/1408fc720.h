#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408fc720_32 s_1400016d0_33
#define s_1408fc720_33 s_14012e0f0_35
#define s_1408fc720_35 s_1400b28f0_35

struct s_1408fc720_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[5199];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[604];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fc720_34) == 5876, "");
#define s_1408fc720_0 class_146519000

#define s_1408fc720_0 class_146519000
struct class_146519000;

int32_t sub_1408fc720(struct s_1408fc720_0 *a1);

#ifdef __cplusplus
}
#endif
