#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e50f80_0 s_1400016d0_33
#define s_144fa4b60_2 s_1400016d0_33

struct s_144e50f80_32 {
    uint8_t _pad_0x0[3460];
    union { uint32_t f0xd84_32; float f0xd84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e50f80_32) == 3464, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

float sub_144e50f80(struct s_144e50f80_0 *a1, struct s_144fa4b60_2 *a2);

#ifdef __cplusplus
}
#endif
