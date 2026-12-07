#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406689f0_2 s_140005030_32
#define s_140668c30_1 s_14025e1e0_0

struct s_140668840_0 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[68];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[68];
    uint64_t f0xec_64;
    uint8_t _pad_0xf4[68];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668840_0) == 320, "");
struct s_1406689f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406689f0_0) == 52, "");
struct s_1406689f0_1 {
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406689f0_1) == 368, "");
struct s_140668bc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668bc0_0) == 44, "");
struct s_140668bc0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668bc0_1) == 36, "");
struct s_140668c30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668c30_0) == 36, "");

struct s_140668840_0;
struct s_1406689f0_0;
struct s_1406689f0_1;
struct s_140005030_32;
struct s_140668bc0_0;
struct s_140668bc0_1;
struct s_140668c30_0;
struct s_14025e1e0_0;

extern uint64_t g_147659ca0;
extern v256_t g_147659e10;
extern v256_t g_147659e30;
extern v256_t g_147659e50;
extern uint64_t g_147659e70;
extern uint8_t g_147659fe0;
extern v256_t g_14ab49fc8;
extern uint64_t g_14ab49fd0;
extern v128_t g_14ab49fd8;
extern uint64_t g_14ab49fe0;
extern v256_t g_14ab49fe8;
extern v128_t g_14ab49ff8;

void sub_140668840(struct s_140668840_0 *a1, uint32_t a2);
void sub_1406689a0(void *a1);
void sub_1406689e0(void *a1);
void sub_1406689f0(struct s_1406689f0_0 *a1, struct s_1406689f0_1 *a2, struct s_1406689f0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6);
void sub_140668bb0(void *a1);
void sub_140668bc0(struct s_140668bc0_0 *a1, struct s_140668bc0_1 *a2, void *a3, uint32_t a4, uint32_t a5);
void sub_140668c30(struct s_140668c30_0 *a1, struct s_140668c30_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
