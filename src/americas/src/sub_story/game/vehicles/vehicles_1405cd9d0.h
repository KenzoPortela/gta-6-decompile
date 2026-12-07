#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405cd9d0_0 s_140518660_33
#define s_1405cda30_0 s_140518660_33
#define s_1405cdcb0_1 s_1405cda30_1
#define s_1405cdcb0_32 s_1401279b0_32
#define s_1405cdcb0_33 s_1401279b0_32
#define s_1405cdcb0_34 s_1401279b0_32
#define s_1405cdcb0_35 s_1401279b0_32
#define s_1405cdcb0_36 s_1401279b0_32
#define s_1405cdcb0_37 s_1401279b0_32
#define s_1405cdcb0_38 s_1401279b0_32
#define s_1405cdcb0_39 s_1401279b0_32
#define s_1405cdcb0_40 s_1401279b0_32
#define s_1405cdcb0_41 s_1401279b0_32
#define s_1405cdcb0_42 s_1401279b0_32
#define s_1405cdcb0_43 s_1401279b0_32
#define s_1405cdcb0_44 s_1401279b0_32
#define s_1405cdcb0_45 s_1401279b0_32
#define s_1405cdcb0_46 s_1401279b0_32
#define s_1405cdcb0_47 s_1401279b0_32

struct s_1405cda30_1 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cda30_1) == 63, "");
struct s_1405cdcb0_0 {
    uint8_t _pad_0x0[2696];
    uint16_t f0xa88_16;
    uint8_t _pad_0xa8a[3];
    uint8_t f0xa8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdcb0_0) == 2702, "");
struct s_1405cdcb0_2 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdcb0_2) == 24, "");

struct class_14631efb0;
struct s_140518660_33;
struct s_140518660_33;
struct s_1405cda30_1;
struct s_1405cdcb0_0;
struct s_1405cda30_1;
struct s_1405cdcb0_2;

void sub_1405cd9d0(struct s_1405cd9d0_0 *a1, void *a2, struct s_1405cda30_1 *a3, struct s_1405cdcb0_2 *a4);
void sub_1405cda30(struct s_1405cda30_0 *a1, struct s_1405cda30_1 *a2);
void sub_1405cdcb0(struct s_1405cdcb0_0 *a1, struct s_1405cdcb0_1 *a2, struct s_1405cdcb0_2 *a3);

#ifdef __cplusplus
}
#endif
