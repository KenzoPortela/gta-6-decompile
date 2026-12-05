#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141176160_0 s_140013e80_0
#define s_141176160_32 s_14053f6a0_1

struct s_141176160_33 {
    uint8_t _pad_0x0[6148];
    union { uint32_t f0x1804_32; float f0x1804_f32; };
    union { uint32_t f0x1808_32; float f0x1808_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176160_33) == 6156, "");
struct s_1411762a0_0 {
    uint8_t _pad_0x0[520];
    union { uint32_t f0x208_32; float f0x208_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411762a0_0) == 524, "");
struct s_1411762c0_0 {
    uint8_t _pad_0x0[516];
    union { uint32_t f0x204_32; float f0x204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411762c0_0) == 520, "");

struct s_140013e80_0;
struct s_1411762a0_0;
struct s_1411762c0_0;

void sub_141176160(struct s_141176160_0 *a1, uint128_t a2);
float sub_1411762a0(struct s_1411762a0_0 *a1, float a2);
uint128_t sub_1411762c0(struct s_1411762c0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
