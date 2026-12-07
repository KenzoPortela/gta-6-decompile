#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e3a50_0 s_1400016d0_33

struct s_1440e3a50_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e3a50_32) == 37, "");

struct s_1400016d0_33;

int8_t sub_1440e3a50(struct s_1440e3a50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
