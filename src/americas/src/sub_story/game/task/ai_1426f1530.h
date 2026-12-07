#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426f1530_1 s_1400016d0_33
#define s_1426f1530_32 s_140001550_32
#define s_1426f1530_33 s_140003a10_33
#define s_1426f1530_35 s_140001440_34
#define s_1426f1790_1 s_140001440_32
#define s_1426f17c0_32 s_140001440_34
#define s_1426f17c0_33 s_140050480_35
#define s_1426f17c0_34 s_140069d60_32
#define s_1426f17c0_35 s_1403f1440_33
#define s_1426f18d0_32 s_140001440_34

struct s_1426f1530_34 {
    uint8_t _pad_0x0[2724];
    union { uint32_t f0xaa4_32; float f0xaa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f1530_34) == 2728, "");

struct class_14621dec0;
struct s_1400016d0_33;
struct s_140001440_32;

int32_t sub_1426f17c0(uint32_t a1, uint32_t a2);
int32_t sub_1426f18d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
