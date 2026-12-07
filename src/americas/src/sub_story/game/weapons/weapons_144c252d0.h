#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c252d0_32 s_14007cb10_16
#define s_144c252d0_34 s_1400f2190_33

struct s_144c252d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[99];
    uint8_t f0xb3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c252d0_0) == 180, "");
struct s_144c252d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[252];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c252d0_33) == 272, "");

#define s_142146a70_2 class_1463cd830
struct class_1463cd830;
struct s_144c252d0_0;

void sub_144c252d0(struct s_144c252d0_0 *a1, struct s_142146a70_2 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
