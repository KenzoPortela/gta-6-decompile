#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143178740_1 s_1400016d0_33
#define s_143178250_1 s_140001440_32
#define s_1431784b0_2 s_143178290_2
#define s_143178290_32 s_140001440_34
#define s_143178290_33 s_14020a340_34
#define s_1431784b0_32 s_143178290_33
#define s_143178290_34 s_140002320_36
#define s_143178290_35 s_1400019e0_34
#define s_143178450_32 s_140001440_34
#define s_1431784b0_33 s_14003d350_38
#define s_1431784b0_34 s_1400019e0_34
#define s_143178530_1 s_140001440_32
#define s_143178530_32 s_140001440_34
#define s_143178530_33 s_140007210_32
#define s_143178630_32 s_140001440_34
#define s_143178630_33 s_140001440_32
#define s_143178630_34 s_140001440_34
#define s_143178630_35 s_1400ca9a0_35
#define s_143178740_32 s_1400019e0_34

struct s_143178290_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143178290_2) == 24, "");
struct s_143178630_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143178630_0) == 16, "");
#define s_1431784b0_0 class_1463cf5e0
#define s_143178530_0 class_1463cf5e0
#define s_143178740_0 class_1463cf5e0

struct class_1463cf5e0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140001440_32;
struct s_143178290_2;
struct s_143178290_2;
struct s_140001440_32;
struct s_143178630_0;
struct s_1400016d0_33;

extern uint64_t g_146d87680;

void class_1463cf5e0__vf3(uint64_t a1, struct s_143178250_1 *a2);
void sub_1431784b0(struct class_1463cf5e0 *a1, struct s_140240750_0 *a2, struct s_1431784b0_2 *a3);
void sub_143178530(struct class_1463cf5e0 *a1, struct s_143178530_1 *a2);
uint64_t sub_143178630(struct s_143178630_0 *a1);
void sub_143178740(struct class_1463cf5e0 *a1, struct s_143178740_1 *a2);

#ifdef __cplusplus
}
#endif
