#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14454dc30_36 s_1400016d0_33
#define s_14454dc30_34 s_1400b2010_0
#define s_14454dc30_35 s_1401a30f0_1
#define s_14454dc30_32 s_140001440_34
#define s_14454dc30_37 s_1401279b0_32
#define s_14454dc30_38 s_1401279b0_32
#define s_1453b65a0_0 s_1400016d0_33

struct s_14454dc30_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454dc30_0) == 32, "");
struct s_14454dc30_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454dc30_33) == 172, "");

struct s_14454dc30_0;
struct s_1400016d0_33;

void sub_14454dc30(struct s_14454dc30_0 *a1);
int8_t sub_14454dff0(struct s_1453b65a0_0 *a1);

#ifdef __cplusplus
}
#endif
