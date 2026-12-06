#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2a780_1 s_140321750_0
#define s_140f2a2e0_32 s_140001440_34
#define s_140f2a370_32 s_140001440_34
#define s_140f2a370_33 s_14000b5b0_33
#define s_140f2a460_32 s_140002320_36
#define s_140f2a780_32 s_1400019e0_34
#define s_140f2aa70_35 s_14001b020_1
#define s_140f2abb0_1 s_1400535c0_34
#define s_140f2abb0_32 s_1400019e0_34

struct s_140f2a460_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1224];
    uint8_t f0x59c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a460_35) == 1437, "");
struct s_140f2a730_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[368];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a730_0) == 657, "");
struct s_140f2a730_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[200];
    uint8_t f0x19c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a730_32) == 413, "");
#define s_140f2aa70_32 class_1463ca1c0
#define s_140f2a6d0_0 class_1463dbfc0
#define s_140f2a460_34 class_1463fba30
#define s_140f2a2e0_0 class_1463fc780
#define s_140f2a370_0 class_1463fc780
#define s_140f2a460_0 class_1463fc780
#define s_140f2aa70_0 class_1463fc780
#define s_140f2aa70_34 class_1463fcbc0
#define s_140f2a460_33 class_146628a10
#define s_140f2a960_32 class_146628a10
#define s_140f2aa70_33 class_146628a10

struct class_1463dbfc0;
struct class_1463fba30;
struct class_1463fc780;
struct class_1463fcbc0;
struct class_14665a9a0;
struct s_140f2a730_0;
struct s_140321750_0;
struct s_1400535c0_34;
#define s_1454d6430_1 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_1463fba30[];
extern const uint8_t g_1463fcbc0[];

void sub_140f2a2a0(struct class_1463fc780 *a1);
void sub_140f2a2e0(struct class_1463fc780 *a1);
void sub_140f2a370(struct class_1463fc780 *a1);
void sub_140f2a460(struct class_1463fc780 *a1);
void sub_140f2a730(struct s_140f2a730_0 *a1, uint64_t a2);
void sub_140f2aa40(struct class_14665a9a0 *a1);
void sub_140f2aa70(struct class_1463fc780 *a1);

#ifdef __cplusplus
}
#endif
