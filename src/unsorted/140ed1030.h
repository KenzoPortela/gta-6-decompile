#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed10d0_33 s_140013e80_0
#define s_140ed10d0_3 s_1402529b0_3
#define s_140ed1030_32 s_14061c3e0_34
#define s_140ed10d0_0 s_1400f9670_36
#define s_140ed10d0_2 s_140545160_32
#define s_140ed10d0_32 s_140001550_33
#define s_140ed10d0_34 s_140004ce0_32
#define s_140ed10d0_35 s_140004ce0_32

struct s_140ed1030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[673];
    uint8_t f0x2b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1030_0) == 690, "");

struct s_140ed1030_0;
struct s_1400f9670_36;
struct s_140545160_32;
struct s_1402529b0_3;

void sub_140ed1030(struct s_140ed1030_0 *a1);
void sub_140ed10d0(struct s_140ed10d0_0 *a1, uint128_t a2, struct s_140ed10d0_2 *a3, struct s_140ed10d0_3 *a4);

#ifdef __cplusplus
}
#endif
