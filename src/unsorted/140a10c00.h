#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a10c00_34 s_14002cd70_0
#define s_140a11290_33 s_14002cd70_0
#define s_140a10c00_37 s_14002eb40_47
#define s_140a11290_32 s_1400d1530_41
#define s_140a11600_32 s_1400d1530_41
#define s_140a10c00_33 s_140003c30_33
#define s_140a10c00_39 s_14004d3c0_1
#define s_140a10ed0_32 s_140001440_32
#define s_140a111f0_32 s_140002320_36
#define s_140a11600_33 s_1401f7500_74

struct s_140a10c00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10c00_32) == 1200, "");
struct s_140a10c00_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10c00_35) == 40, "");
struct s_140a10c00_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10c00_36) == 176, "");
struct s_140a10ed0_33 {
    uint8_t _pad_0x0[2632];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10ed0_33) == 2636, "");
#define s_140a10c00_0 class_14653e240
#define s_140a10ed0_0 class_14653e240
#define s_140a11290_0 class_14653e240
#define s_140a11600_0 class_14653e240
#define s_140a10c00_38 class_14667ad00

struct class_14653e240;
struct class_1466227b0;

extern uint8_t g_1492de908;
extern uint32_t g_1492de9cc;
extern uint8_t g_1492de9d0[];
extern uint32_t g_1492de9d4;

uint64_t sub_140a10c00(struct class_14653e240 *a1, uint128_t a2);
void sub_140a10ed0(struct class_14653e240 *a1, void *a2);
void *sub_140a111f0(uint32_t a1, void *a2, uint32_t a3);
void sub_140a11290(struct class_14653e240 *a1, float a2, void *a3);
void sub_140a11600(struct class_14653e240 *a1, void *a2);

#ifdef __cplusplus
}
#endif
