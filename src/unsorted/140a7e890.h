#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7e9c0_0 s_1400f9ca0_0
#define s_140a7ef40_0 s_1400f9ca0_0
#define s_140a7f340_0 s_1400f9ca0_0
#define s_140a7f860_0 s_1400f9ca0_0
#define s_140a80980_0 s_1400f9ca0_0
#define s_140a7e900_0 s_14032b580_0
#define s_140a7ea10_0 s_14032b580_0
#define s_140a7eb50_0 s_14032b580_0
#define s_140a80100_0 s_14032b580_0
#define s_140a7ea10_32 s_140552f30_1
#define s_140a7ea10_35 s_140331b00_41
#define s_140a7ecd0_32 s_1409f2300_32
#define s_140a7efa0_32 s_1402624a0_1
#define s_140a7efa0_35 s_140115ab0_43
#define s_140a7efa0_37 s_1400065c0_32
#define s_140a7efa0_40 s_1400065c0_32
#define s_140a7f3a0_32 s_140552f90_1
#define s_140a7f3a0_34 s_140121f20_32
#define s_140a7f3a0_35 s_140003a10_33
#define s_140a7f3a0_36 s_140003a10_33
#define s_140a7f840_32 s_140070340_33
#define s_140a7f8b0_3 s_140a7f8b0_0
#define s_140a7f8b0_32 s_140a7f8b0_0
#define s_140a7ffd0_0 s_1400ef050_32
#define s_140a80040_32 s_1400065c0_32
#define s_140a80040_34 s_1400065c0_32
#define s_14032b6a0_0 s_1400f9ca0_0
#define s_1406a2d80_0 s_1400f9ca0_0

struct s_140a7ea10_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ea10_34) == 136, "");
struct s_140a7eb50_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[16];
    uint64_t f0x8c_64;
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eb50_32) == 152, "");
struct s_140a7eb50_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eb50_34) == 152, "");
struct s_140a7eb50_35 {
    uint8_t _pad_0x0[2016];
    uint64_t f0x7e0_64;
    uint64_t f0x7e8_64;
    uint16_t f0x7f0_16;
    uint8_t _pad_0x7f2[50];
    uint8_t f0x824_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eb50_35) == 2085, "");
struct s_140a7efa0_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7efa0_33) == 15160, "");
struct s_140a7efa0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7efa0_34) == 16, "");
struct s_140a7efa0_36 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7efa0_36) == 15160, "");
struct s_140a7efa0_38 {
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[40];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7efa0_38) == 508, "");
struct s_140a7efa0_39 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7efa0_39) == 15160, "");
struct s_140a7f3a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f3a0_33) == 15160, "");
struct s_140a7f8b0_0 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f8b0_0) == 148, "");
struct s_140a80040_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80040_33) == 432, "");
struct s_140a80100_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[252];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80100_32) == 308, "");
#define s_140a7e900_32 class_146696f80
#define s_140a7ea10_33 class_146696f80
#define s_140a7eb50_33 class_146696f80

struct class_1465e3520;
struct class_146696f80;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
struct s_14032b580_0;
struct s_1400f9ca0_0;
struct s_14032b580_0;
struct s_14032b580_0;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
struct s_140a7f8b0_0;
struct s_140a7f8b0_0;
struct s_1400ef050_32;
struct s_14032b580_0;
struct s_1400f9ca0_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

extern uint32_t g_149aae900;
extern uint32_t g_149aae990;
extern uint32_t g_149aae9f0;
extern uint32_t g_149aaeb58;
extern uint8_t g_149fee658[];
extern uint32_t g_149fee6e0;

void sub_140a7e890(struct s_14032b6a0_0 *a1, struct s_140a7e900_0 *a2);
void sub_140a7e8a0(struct s_140a7e900_0 *a1, uint64_t a2, struct s_14032b6a0_0 *a3);
void sub_140a7e900(struct s_140a7e900_0 *a1, struct s_140a7e9c0_0 *a2);
void *sub_140a7e9c0(struct s_140a7e9c0_0 *a1, void *a2);
void sub_140a7ea10(struct s_140a7ea10_0 *a1, struct s_1406a2d80_0 *a2);
uint64_t sub_140a7eb50(struct s_140a7eb50_0 *a1, struct s_14032b6a0_0 *a2);
void sub_140a7ecd0(void *a1, struct s_140a7ef40_0 *a2);
void *sub_140a7ef40(struct s_140a7ef40_0 *a1, void *a2);
void sub_140a7ef90(void);
void sub_140a7efa0(void *a1, struct s_140a7f340_0 *a2);
float sub_140a7f300(float a1);
float sub_140a7f310(uint128_t a1, float a2);
void *sub_140a7f340(struct s_140a7f340_0 *a1, void *a2);
uint64_t sub_140a7f390(struct s_144efb860_0 *a1);
void sub_140a7f3a0(void *a1, struct s_140a7f860_0 *a2);
void *sub_140a7f860(struct s_140a7f860_0 *a1, void *a2);
void sub_140a7f8b0(struct s_140a7f8b0_0 *a1, void *a2, uint8_t a3, struct s_140a7f8b0_3 *a4, uint64_t a5);
struct s_140a7ffd0_0 *sub_140a7ff00(struct s_140a7ffd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
void sub_140a7ffd0(struct s_140a7ffd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
void sub_140a80100(struct s_140a80100_0 *a1, struct s_140a80980_0 *a2);
void *sub_140a80980(struct s_140a80980_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
