#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140789c10_32 s_1400016d0_33
#define s_140789c10_33 s_1400f3720_51
#define s_140789dd0_0 s_140050480_35

struct s_140789c10_34 {
    uint8_t _pad_0x0[15840];
    uint32_t f0x3de0_32;
    uint8_t _pad_0x3de4[156];
    uint64_t f0x3e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789c10_34) == 16008, "");
struct s_140789c10_35 {
    uint8_t _pad_0x0[748];
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[16];
    union { uint32_t f0x304_32; float f0x304_f32; };
    uint8_t _pad_0x308[4];
    uint8_t f0x30c_8;
    uint8_t _pad_0x30d[1];
    uint8_t f0x30e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789c10_35) == 783, "");

struct class_1466b03a0;
struct s_140050480_35;

int8_t sub_140789dd0(struct s_140789dd0_0 *a1);

#ifdef __cplusplus
}
#endif
