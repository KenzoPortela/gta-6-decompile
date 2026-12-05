#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067e110_35 s_140004430_0
#define s_14067e110_32 s_140001550_32
#define s_14067e110_33 s_140003a10_33
#define s_14067e110_34 s_1400313f0_36
#define s_14067e270_0 s_14005bce0_47
#define s_14067e3d0_0 s_14067e270_0
#define s_14067e3b0_32 s_14002eb40_36

struct s_14067e110_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[65];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[60];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[60];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[60];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e110_0) == 264, "");
struct s_14067e110_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e110_1) == 64, "");
struct s_14067e270_1 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e270_1) == 56, "");

struct s_14067e110_0;
struct s_14067e110_1;
struct s_14005bce0_47;
struct s_14067e270_1;
struct s_14005bce0_47;

void sub_14067e110(struct s_14067e110_0 *a1, struct s_14067e110_1 *a2, struct s_14067e270_1 *a3);
void sub_14067e270(struct s_14067e270_0 *a1, struct s_14067e270_1 *a2);
uint64_t sub_14067e3b0(void *a1, int32_t a2);
uint128_t sub_14067e3d0(struct s_14067e3d0_0 *a1);

#ifdef __cplusplus
}
#endif
