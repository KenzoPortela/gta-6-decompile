#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d61400_0 s_1400016d0_33

struct s_141353760_32 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[132];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353760_32) == 180, "");

struct s_1400016d0_33;

float sub_141353760(struct s_140d61400_0 *a1);

#ifdef __cplusplus
}
#endif
