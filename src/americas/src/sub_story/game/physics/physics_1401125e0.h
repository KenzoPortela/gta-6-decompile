#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401125e0_33 s_14002cd70_0
#define s_1401125e0_34 s_14002cd70_0
#define s_1401125e0_0 s_140104bc0_38

struct s_1401125e0_32 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[48];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401125e0_32) == 149, "");

struct s_140104bc0_38;

void sub_1401125e0(struct s_1401125e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
