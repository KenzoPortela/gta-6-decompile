#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556ab20_33 s_14000b5b0_33

struct s_14556ab20_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[10];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556ab20_32) == 20, "");

void sub_14556ab20(float a1);

#ifdef __cplusplus
}
#endif
