#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031a940_1 s_14002ca80_1
#define s_14031a940_33 s_140026960_0
#define s_14031a940_34 s_140150f90_33
#define s_14031b0b0_0 s_140140bc0_0
#define s_14031b0b0_32 s_140095710_34
#define s_14031b0b0_33 s_140026960_0
#define s_14031b360_34 s_14002cd70_41
#define s_14031b360_35 s_140003340_34
#define s_14031b360_36 s_1400095a0_32
#define s_14031bc70_32 s_1400095a0_32
#define s_14031bc70_33 s_1400095a0_32
#define s_14031bc70_34 s_140003340_34

struct s_14031a940_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2108];
    uint8_t f0x844_8;
    uint8_t f0x845_8;
    uint8_t f0x846_8;
    uint8_t _pad_0x847[33];
    union { uint32_t f0x868_32; float f0x868_f32; };
    uint32_t f0x86c_32;
    uint32_t f0x870_32;
    uint32_t f0x874_32;
    union { uint32_t f0x878_32; float f0x878_f32; };
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    uint8_t _pad_0x880[32];
    uint64_t f0x8a0_64;
    uint16_t f0x8a8_16;
    uint16_t f0x8aa_16;
    uint8_t _pad_0x8ac[20];
    uint32_t f0x8c0_32;
    uint32_t f0x8c4_32;
    uint64_t f0x8c8_64;
    uint16_t f0x8d0_16;
    uint8_t f0x8d2_8;
    uint8_t _pad_0x8d3[5];
    uint16_t f0x8d8_16;
    uint16_t f0x8da_16;
    uint16_t f0x8dc_16;
    uint8_t f0x8de_8;
    uint8_t f0x8df_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031a940_35) == 2272, "");
struct s_14031b0b0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b0b0_2) == 20, "");
struct s_14031b360_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b360_2) == 168, "");
struct s_14031b360_32 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[1];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b360_32) == 40, "");
struct s_14031b360_33 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b360_33) == 1160, "");
struct s_14031bc70_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031bc70_0) == 8, "");
#define s_14031a940_0 class_1463e5de0
#define s_14031be00_0 class_1463e5de0
#define s_14031a940_32 class_146628a10

struct class_1463e5de0;
struct class_14667b090;
struct s_14002ca80_1;
struct s_140140bc0_0;
struct s_14031b0b0_2;
struct s_14031b360_2;
struct s_14031bc70_0;

extern uint8_t g_146d7aad0[];

uint64_t sub_14031a940(struct class_1463e5de0 *a1, struct s_14031a940_1 *a2);
void *sub_14031b040(void *a1);
void class_14667b360__vf1(void);
int32_t sub_14031b0b0(struct s_14031b0b0_0 *a1, void *a2, struct s_14031b0b0_2 *a3, void *a4);
int8_t sub_14031b360(void *a1, void *a2, struct s_14031b360_2 *a3, void *a4);
uint64_t sub_14031bc70(struct s_14031bc70_0 *a1, uint32_t a2);
void sub_14031be00(struct class_1463e5de0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
