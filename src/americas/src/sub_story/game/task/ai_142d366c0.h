#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d366c0_1 s_140001440_32
#define s_142d366c0_2 s_140004ce0_1
#define s_142d366c0_32 s_140051d40_34
#define s_142d366c0_33 s_1400535c0_34
#define s_142d367a0_0 s_140001440_32
#define s_142d367a0_2 s_1404fa480_33

struct s_142d366c0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d366c0_34) == 2208, "");

struct s_140001440_32;
struct s_140004ce0_1;
struct s_140001440_32;
struct s_1404fa480_33;

int32_t class_146373eb0__vf38(uint64_t a1, struct s_142d366c0_1 *a2, struct s_142d366c0_2 *a3);
int32_t sub_142d367a0(struct s_142d367a0_0 *a1, void *a2, struct s_142d367a0_2 *a3);

#ifdef __cplusplus
}
#endif
