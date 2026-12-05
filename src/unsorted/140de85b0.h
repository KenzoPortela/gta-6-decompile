#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de8620_32 s_140bf2610_0
#define s_140de87f0_0 s_140bf2610_0
#define s_140de85b0_32 s_140127cd0_33
#define s_140bf49b0_0 s_140ac4b10_0

struct s_140de8760_0 {
    uint8_t _pad_0x0[1216];
    union { uint64_t f0x4c0_64; double f0x4c0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8760_0) == 1224, "");
struct s_140de87a0_0 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1104];
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[8];
    union { uint64_t f0x4b8_64; double f0x4b8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de87a0_0) == 1216, "");

struct class_146627820;
struct class_146627e80;
struct s_140ac4b10_0;
struct s_140de8760_0;
struct s_140de87a0_0;
struct s_140bf2610_0;

int32_t sub_140de85b0(struct class_146627820 *a1, void *a2, void *a3, void *a4);
int8_t sub_140de8620(void *a1, void *a2, void *a3, void *a4);
void class_146627e80__vf35(struct class_146627e80 *self);
double sub_140de8730(struct s_140bf49b0_0 *a1);
double sub_140de8760(struct s_140de8760_0 *a1);
double sub_140de87a0(struct s_140de87a0_0 *a1);
void sub_140de87f0(struct s_140de87f0_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
