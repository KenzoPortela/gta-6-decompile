#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee35e0_1 s_14031ff90_0
#define s_140ee35e0_33 s_1407f6940_40
#define s_140ee35e0_32 s_140001440_32
#define s_140ee35e0_36 s_140067d10_33
#define s_140ee35e0_37 s_1400715f0_33
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_140ee35e0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee35e0_34) == 7864, "");
struct s_140ee35e0_35 {
    uint8_t _pad_0x0[980];
    union { uint32_t f0x3d4_32; float f0x3d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee35e0_35) == 984, "");

struct s_14031ff90_0;
struct s_140051d40_34;

void sub_140ee35e0(struct s_144ecff10_0 *a1, struct s_140ee35e0_1 *a2);

#ifdef __cplusplus
}
#endif
