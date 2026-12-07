#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b37f20_33 s_14023e510_16
#define s_140b37f20_2 s_140001440_32
#define s_140b37f20_32 s_140014250_35
#define s_140b38020_32 s_140040610_33
#define s_140b38050_0 s_140003340_34

struct s_140b37f20_1 {
    uint8_t _pad_0x0[1136];
    union { uint32_t f0x470_32; float f0x470_f32; };
    union { uint32_t f0x474_32; float f0x474_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b37f20_1) == 1144, "");
#define s_140b37f20_0 class_146707380

struct class_146706dd0;
#define s_140b37f20_0 class_146707380
struct class_146707380;
struct s_140b37f20_1;
struct s_140001440_32;
struct s_140003340_34;

void sub_140b37f20(struct s_140b37f20_0 *a1, struct s_140b37f20_1 *a2, struct s_140b37f20_2 *a3);
float sub_140b38040(float a1, float a2, float a3);
void sub_140b38050(struct s_140b38050_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
