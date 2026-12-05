#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408661b0_0 s_14012c410_32

struct s_140865fa0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865fa0_32) == 176, "");
struct s_140865fa0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865fa0_33) == 88, "");
struct s_140866180_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866180_0) == 32, "");
#define s_140865fa0_0 class_146321c50
#define s_140865fa0_34 class_146628a10

#define s_140865fa0_0 class_146321c50
struct class_146321c50;
struct s_140866180_0;
struct s_14012c410_32;

extern uint64_t g_147bd2708;

void sub_140865fa0(struct s_140865fa0_0 *a1, uint32_t a2);
uint64_t sub_140866180(struct s_140866180_0 *a1, struct s_1408661b0_0 *a2);

#ifdef __cplusplus
}
#endif
