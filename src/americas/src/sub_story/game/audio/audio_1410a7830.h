#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a78e0_32 s_140073030_34
#define s_144ea8110_1 s_144ea7a90_33

struct s_1410a78e0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a78e0_2) == 28, "");

struct s_1410a78e0_2;
struct s_144ea8080_2;
struct s_144ea7a90_33;

int16_t sub_1410a7830(int32_t a1, struct s_144ea8110_1 *a2, struct s_1410a78e0_2 *a3);
float sub_1410a78e0(struct s_144ea8110_1 *a1, struct s_144ea8080_2 *a2, struct s_1410a78e0_2 *a3);

#ifdef __cplusplus
}
#endif
