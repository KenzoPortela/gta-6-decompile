#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b5afe0_0 s_1400016d0_33

struct s_145b5afe0_32 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[371];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[8];
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint8_t _pad_0x3ac[4];
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5afe0_32) == 945, "");

struct s_1400016d0_33;

void sub_145b5afe0(struct s_145b5afe0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
