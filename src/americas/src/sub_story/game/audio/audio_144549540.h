#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144549540_32 s_14018e5b0_0
#define s_144549540_0 s_140835770_34

struct s_144549540_34 {
    uint8_t _pad_0x0[5180];
    union { uint32_t f0x143c_32; float f0x143c_f32; };
    uint8_t _pad_0x1440[60];
    uint32_t f0x147c_32;
    union { uint32_t f0x1480_32; float f0x1480_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144549540_34) == 5252, "");
#define s_144549540_33 class_1465fb480

struct s_140835770_34;

void sub_144549540(struct s_144549540_0 *a1);

#ifdef __cplusplus
}
#endif
