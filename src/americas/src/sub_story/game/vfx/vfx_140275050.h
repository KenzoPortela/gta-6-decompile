#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140275060_0 s_1400016d0_33

struct s_140275060_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275060_33) == 40, "");
#define s_140275060_32 class_1463e5de0

struct s_1400016d0_33;

void sub_140275050(struct s_140275060_0 *a1, uint8_t a2);
float sub_140275060(struct s_140275060_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
