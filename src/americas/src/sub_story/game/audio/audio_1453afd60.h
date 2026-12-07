#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453afd60_33 s_1400016d0_33
#define s_1453b0630_0 s_1400016d0_33
#define s_1453afd60_0 s_1402f0ce0_36
#define s_1453afd60_32 s_140001440_34

struct s_1453afd60_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453afd60_34) == 60, "");

struct s_1402f0ce0_36;
struct s_1400016d0_33;

void sub_1453afd60(struct s_1453afd60_0 *a1, void *a2);
int32_t sub_1453b0630(struct s_1453b0630_0 *a1);
float sub_1453b0680(uint32_t a1, float a2, void *a3, void *a4, uint32_t a5);
void sub_1453b07e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
