#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408665f0_1 s_140001830_35

struct s_140865eb0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865eb0_32) == 24, "");
#define s_140865eb0_0 class_146321c50

#define s_140865eb0_0 class_146321c50
struct class_146321c50;
struct s_140001830_35;

void sub_140865eb0(struct s_140865eb0_0 *a1, void *a2, struct s_1408665f0_1 *a3);

#ifdef __cplusplus
}
#endif
