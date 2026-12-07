#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145574960_0 {
    uint8_t _pad_0x0[2900];
    union { uint32_t f0xb54_32; float f0xb54_f32; };
    union { uint32_t f0xb58_32; float f0xb58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145574960_0) == 2908, "");
struct s_145574960_1 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145574960_1) == 280, "");

struct s_145574960_0;
struct s_145574960_1;

void sub_145574960(struct s_145574960_0 *a1, struct s_145574960_1 *a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
