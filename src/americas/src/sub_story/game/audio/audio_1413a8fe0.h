#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a9060_32 s_1400016d0_33
#define s_1413a9110_32 s_1400016d0_33
#define s_1413a92a0_32 s_1400016d0_33
#define s_1413a9060_0 s_14067ec80_0
#define s_1413a9110_0 s_14067ec80_0
#define s_1413a9060_33 s_14040ca90_36
#define s_1413a9110_33 s_1410e9ab0_33
#define s_1413a9110_34 s_140030e90_1

struct s_1413a92a0_33 {
    uint8_t _pad_0x0[10520];
    union { uint32_t f0x2918_32; float f0x2918_f32; };
    uint8_t _pad_0x291c[636];
    uint8_t f0x2b98_8;
    uint8_t _pad_0x2b99[15];
    uint32_t f0x2ba8_32;
    uint8_t _pad_0x2bac[12];
    uint32_t f0x2bb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a92a0_33) == 11196, "");
#define s_1413a92a0_0 class_1463c6900

struct class_1463c6900;

void sub_1413a9060(struct class_1463c6900 *a1);
int32_t sub_1413a9110(struct class_1463c6900 *a1);
void sub_1413a92a0(struct class_1463c6900 *a1);

#ifdef __cplusplus
}
#endif
