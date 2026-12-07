#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec7420_0 s_14026f7a0_0
#define s_144ec7420_32 s_14026f7a0_33
#define s_144ec7590_2 s_140105560_49
#define s_144ec7640_0 s_1402c61c0_0

struct s_144ec75d0_0 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec75d0_0) == 68, "");

struct s_14026f7a0_0;
struct s_140105560_49;
struct s_144ec75d0_0;
struct s_1402c61c0_0;

uint64_t sub_144ec7420(struct s_144ec7420_0 *a1, uint128_t a2);
float sub_144ec7590(uint64_t a1, struct s_144ec7640_0 *a2, struct s_144ec7590_2 *a3);
float sub_144ec75d0(struct s_144ec75d0_0 *a1, uint128_t a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
