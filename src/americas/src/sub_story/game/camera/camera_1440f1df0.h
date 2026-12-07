#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f2160_1 s_1400016d0_33
#define s_1440f2160_0 s_141ca6830_34
#define s_1440f1df0_32 s_1400019e0_34
#define s_1440f2080_0 s_14109e3c0_0
#define s_1440f2080_32 s_1400019e0_34
#define s_1440f2160_32 s_14003d350_38

struct s_1440f1df0_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f1df0_0) == 332, "");
struct s_1440f2130_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    union { uint32_t f0x138_32; float f0x138_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f2130_0) == 316, "");

struct s_1440f1df0_0;
struct s_14109e3c0_0;
struct s_1440f2130_0;
struct s_141ca6830_34;
struct s_1400016d0_33;

void sub_1440f1df0(struct s_1440f1df0_0 *a1, void *a2);
void sub_1440f2080(struct s_1440f2080_0 *a1, void *a2);
float sub_1440f2130(struct s_1440f2130_0 *a1, uint128_t a2, uint128_t a3, float a4);
void sub_1440f2160(struct s_1440f2160_0 *a1, struct s_1440f2160_1 *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
