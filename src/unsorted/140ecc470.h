#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecc5b0_1 s_140007b80_0
#define s_140ecc6c0_32 s_14006bd80_33

struct s_140ecc820_32 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc820_32) == 64, "");
#define s_140ecc5b0_0 class_1465bca70
#define s_140ecc860_0 class_1465bca70

struct class_1465bc770;
struct class_1465bca70;
struct class_1465bcb70;
struct class_1465bcd70;
struct s_140007b80_0;

extern uint32_t g_14a958368;

void sub_140ecc6a0(void *a1, void *a2);
void sub_140ecc6c0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
