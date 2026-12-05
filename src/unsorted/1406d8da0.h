#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406d8da0_32 {
    uint8_t _pad_0x0[54];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[529];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8da0_32) == 588, "");
struct s_1406d8da0_33 {
    uint8_t _pad_0x0[1984];
    union { uint32_t f0x7c0_32; float f0x7c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8da0_33) == 1988, "");
#define s_1406d8da0_0 class_1465f4800

#define s_1406d8da0_0 class_1465f4800
struct class_1465f4800;

void sub_1406d8da0(struct s_1406d8da0_0 *a1);

#ifdef __cplusplus
}
#endif
