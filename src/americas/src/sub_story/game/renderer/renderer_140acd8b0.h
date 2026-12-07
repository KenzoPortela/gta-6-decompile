#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acd8b0_34 s_1400016d0_33
#define s_140acdae0_1 s_1400016d0_33
#define s_140acd8b0_32 s_14000e2a0_37
#define s_140acd8b0_33 s_140004330_32
#define s_140acd8b0_35 s_140061300_0
#define s_140acd8b0_36 s_1402f3a80_35
#define s_144eb41a0_0 s_1400016d0_33

struct s_140acd8b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1776];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[10504];
    uint32_t f0x3010_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd8b0_0) == 12308, "");
struct s_140acdae0_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdae0_0) == 65, "");

struct s_140acd8b0_0;
struct s_140acdae0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140acd8b0(struct s_140acd8b0_0 *a1);
int8_t sub_140acdae0(struct s_140acdae0_0 *a1, struct s_140acdae0_1 *a2);
void sub_140acdbb0(struct s_144eb41a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
