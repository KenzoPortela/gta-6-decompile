#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14088dcf0_32 s_1400016d0_33
#define s_14088e740_1 s_1400016d0_33
#define s_14088f1c0_0 s_1400016d0_33
#define s_14088f330_0 s_1400016d0_33
#define s_14088dcf0_41 s_14002cd70_0
#define s_14088dcf0_38 s_1400d1530_41
#define s_14088dcf0_1 s_1400044d0_32
#define s_14088dcf0_36 s_140001830_35
#define s_14088dcf0_37 s_140449220_36
#define s_14088dcf0_39 s_140096f50_140
#define s_14088e6a0_2 s_14001b8c0_0
#define s_14088e740_34 s_140676570_33
#define s_14088e740_36 s_140003c30_33
#define s_14088e740_38 s_1400cbc00_34
#define s_14088f170_1 s_140005a50_0
#define s_14088f170_2 s_140005a50_0
#define s_14088f2f0_33 s_140567160_44
#define s_14088f380_0 s_140007210_32
#define s_14088f3f0_33 s_140003340_34

struct s_14088dcf0_34 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088dcf0_34) == 10464, "");
struct s_14088dcf0_35 {
    uint8_t _pad_0x0[2872];
    union { uint32_t f0xb38_32; float f0xb38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088dcf0_35) == 2876, "");
struct s_14088e740_32 {
    uint8_t _pad_0x0[5897];
    uint8_t f0x1709_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e740_32) == 5898, "");
struct s_14088e740_33 {
    uint8_t _pad_0x0[545];
    uint8_t f0x221_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e740_33) == 546, "");
struct s_14088f2f0_0 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f2f0_0) == 3800, "");
struct s_14088f2f0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f2f0_32) == 88, "");
struct s_14088f3f0_0 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f3f0_0) == 3800, "");
struct s_14088f3f0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f3f0_32) == 88, "");
#define s_14088e740_37 class_1463e5de0
#define s_14088dcf0_33 class_14653e240
#define s_14088dcf0_40 class_14653e240
#define s_14088e740_35 class_14653e240

struct class_1463c2af0;
struct s_1400044d0_32;
struct s_14001b8c0_0;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1400016d0_33;
struct s_14088f2f0_0;
struct s_1400016d0_33;
struct s_140007210_32;
struct s_14088f3f0_0;
#define s_144e40a00_0 class_14653e240
struct class_14653e240;

uint128_t sub_14088e6a0(void *a1, uint128_t a2, struct s_14088e6a0_2 *a3);
void *sub_14088e730(void *a1, void *a2);
void sub_14088e740(void *a1, struct s_14088e740_1 *a2, void *a3, uint128_t a4);
void sub_14088f170(void *a1, struct s_14088f170_1 *a2, struct s_14088f170_2 *a3);
__regs_t sub_14088f1c0(struct s_14088f1c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint32_t a7);
void sub_14088f2f0(struct s_14088f2f0_0 *a1, void *a2, void *a3);
int8_t sub_14088f330(struct s_14088f330_0 *a1);
void sub_14088f380(struct s_14088f380_0 *a1);
float sub_14088f3f0(struct s_14088f3f0_0 *a1);
uint128_t sub_14088f420(uint128_t a1, float a2, struct s_144e40a00_0 *a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
