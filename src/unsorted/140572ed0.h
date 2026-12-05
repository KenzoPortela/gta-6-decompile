#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140572ed0_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572ed0_32) == 28, "");
#define s_140572ed0_0 class_14653df10

#define s_140572ed0_0 class_14653df10
struct class_14653df10;

void sub_140572ed0(struct s_140572ed0_0 *a1);

#ifdef __cplusplus
}
#endif
