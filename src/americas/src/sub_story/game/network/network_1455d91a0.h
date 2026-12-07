#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d91a0_0 s_140070be0_32
#define s_1455d91a0_32 s_140070be0_33

struct s_1455d91a0_33 {
    uint8_t _pad_0x0[178084];
    union { uint32_t f0x2b7a4_32; float f0x2b7a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d91a0_33) == 178088, "");

struct s_140070be0_32;

void sub_1455d91a0(struct s_1455d91a0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
