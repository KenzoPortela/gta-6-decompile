#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400921b0_0 s_1400016d0_33
#define s_1400921b0_33 s_140026270_2
#define s_1400921b0_36 s_1400019e0_34
#define s_1400921b0_38 s_140003c30_33

struct s_1400921b0_34 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400921b0_34) == 340, "");
struct s_1400921b0_35 {
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400921b0_35) == 236, "");
struct s_1400921b0_37 {
    uint8_t _pad_0x0[904];
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400921b0_37) == 905, "");
#define s_1400921b0_32 class_1463e5de0

struct s_1400016d0_33;

void sub_1400921b0(struct s_1400921b0_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
