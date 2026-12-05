#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031a160_0 s_14002cd70_0
#define s_14031a160_32 s_14004a9e0_33
#define s_14031a160_33 s_1400f3720_47

struct s_14031a160_34 {
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031a160_34) == 288, "");
#define s_14031a160_35 class_1462e6510

struct s_14002cd70_0;

float sub_14031a160(struct s_14031a160_0 *a1, void *a2, float a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
