#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc9830_32 s_1400016d0_33

struct s_142cc9830_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc9830_0) == 24, "");

struct s_142cc9830_0;

void sub_142cc9830(struct s_142cc9830_0 *a1);

#ifdef __cplusplus
}
#endif
