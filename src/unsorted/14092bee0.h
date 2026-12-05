#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092c0b0_0 s_14092bee0_0
#define s_14092c100_1 s_140395ba0_33

struct s_14092bee0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bee0_0) == 32, "");

struct s_14092bee0_0;
struct s_14092bee0_0;
struct s_140395ba0_33;

float sub_14092bee0(struct s_14092bee0_0 *a1, uint128_t a2, uint128_t a3);
float sub_14092c0b0(struct s_14092c0b0_0 *a1, float a2, uint128_t a3);
int32_t sub_14092c100(void *a1, struct s_14092c100_1 *a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
