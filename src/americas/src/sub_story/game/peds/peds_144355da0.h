#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144355f10_36 s_14002cd70_0
#define s_144355f10_32 s_140218690_32
#define s_144355f10_33 s_140218690_33
#define s_144355f10_34 s_140218690_34
#define s_144355f10_35 s_140218690_37
#define s_144356480_32 s_140218340_32
#define s_144356590_32 s_144355c70_32

struct s_144355ee0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1296];
    uint32_t f0x590_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355ee0_0) == 1428, "");
struct s_144355f10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1112];
    uint64_t f0x500_64;
    union { uint32_t f0x508_32; float f0x508_f32; };
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[467];
    uint64_t f0x6e0_64;
    uint8_t f0x6e8_8;
    uint8_t f0x6e9_8;
    uint8_t f0x6ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355f10_0) == 1771, "");
struct s_144356480_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144356480_0) == 128, "");
struct s_1443564d0_0 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
    uint64_t f0x588_64;
    uint8_t _pad_0x590[336];
    uint64_t f0x6e0_64;
    uint8_t f0x6e8_8;
    uint8_t f0x6e9_8;
    uint8_t f0x6ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443564d0_0) == 1771, "");
#define s_144355f10_37 class_146208640

struct class_1465e8c30;
struct class_1465e8cb0;
struct s_144355ee0_0;
struct s_144355f10_0;
struct s_144356480_0;
struct s_1443564d0_0;

extern const uint8_t g_1465e8cb0[];

void sub_144355ee0(struct s_144355ee0_0 *a1);
void sub_144355f10(struct s_144355f10_0 *a1, void *a2);
void sub_144356480(struct s_144356480_0 *a1);
uint64_t class_1465e8c30__vf14(void);
uint64_t sub_1443564d0(struct s_1443564d0_0 *a1, uint64_t a2);
void *sub_144356580(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
