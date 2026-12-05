#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c0370_0 s_1400016d0_33
#define s_1400c0370_33 s_1400b2080_32

struct s_1400c0370_32 {
    uint8_t _pad_0x0[1236];
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0370_32) == 1240, "");

struct s_1400016d0_33;

int8_t sub_1400c0370(struct s_1400c0370_0 *a1);

#ifdef __cplusplus
}
#endif
