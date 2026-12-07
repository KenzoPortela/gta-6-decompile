#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c142c0_32 s_140001440_34

struct s_142c142c0_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c142c0_0) == 9, "");
#define s_142c142c0_34 class_146303640
#define s_142c142c0_33 class_146528800

struct s_142c142c0_0;

void sub_142c142c0(struct s_142c142c0_0 *a1);

#ifdef __cplusplus
}
#endif
