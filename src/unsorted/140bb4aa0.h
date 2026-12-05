#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb4aa0_0 s_1400016d0_33
#define s_140bb4dc0_0 s_1400016d0_33
#define s_140bb4f10_0 s_1400016d0_33
#define s_140bb4f10_36 s_14002ca80_1
#define s_140bb4aa0_32 s_140049ac0_32
#define s_140bb4aa0_33 s_14004a9e0_33
#define s_140bb4aa0_34 s_140014c20_0
#define s_140bb4d00_2 s_1400b1370_33
#define s_140bb4dc0_32 s_140049ac0_32
#define s_140bb4dc0_33 s_14004a9e0_33
#define s_140bb4dc0_34 s_140006c10_32
#define s_140bb4f10_32 s_1400778c0_32
#define s_140bb4f10_33 s_140569330_33
#define s_140bb4f10_34 s_14006ba10_33
#define s_144e25680_0 s_1400016d0_33

struct s_140bb4aa0_35 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4aa0_35) == 52, "");
#define s_140bb4f10_35 class_146208640

struct class_146544e10;
struct s_1400016d0_33;
struct s_1400b1370_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140bb4aa0(struct s_140bb4aa0_0 *a1);
uint128_t sub_140bb4d00(struct s_144e25680_0 *a1, uint32_t a2, struct s_140bb4d00_2 *a3, void *a4, uint64_t a5);
void *sub_140bb4dc0(struct s_140bb4dc0_0 *a1);
void sub_140bb4f10(struct s_140bb4f10_0 *a1);

#ifdef __cplusplus
}
#endif
