#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412c4d70_0 s_1400016d0_33
#define s_1412c53b0_0 s_1400016d0_33
#define s_1412c5350_0 s_14006bfa0_0
#define s_1412c4d70_32 s_140003c30_33
#define s_1412c4d70_34 s_140052c00_37
#define s_1412c4d70_35 s_140095710_34
#define s_1412c4d70_36 s_140052c00_37
#define s_1412c4d70_37 s_140003340_34
#define s_1412c5390_32 s_1407900b0_2
#define s_1412c53b0_32 s_14014ede0_38
#define s_1412c54b0_0 s_1412c53b0_33
#define s_1412c53b0_35 s_140036ff0_33
#define s_1412c53b0_36 s_140458130_35
#define s_1412c54b0_32 s_140004850_16

struct s_1412c4d70_33 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c4d70_33) == 154, "");
struct s_1412c53b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c53b0_33) == 44, "");
struct s_1412c53b0_34 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c53b0_34) == 148, "");

struct s_1400016d0_33;
struct s_14006bfa0_0;
struct s_1400016d0_33;
struct s_1412c53b0_33;

void sub_1412c4d70(struct s_1412c4d70_0 *a1, void *a2, uint32_t a3);
int8_t sub_1412c5350(struct s_1412c5350_0 *a1, uint32_t a2);
int8_t sub_1412c5390(uint32_t a1);
void sub_1412c53b0(struct s_1412c53b0_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_1412c54b0(struct s_1412c54b0_0 *a1);

#ifdef __cplusplus
}
#endif
