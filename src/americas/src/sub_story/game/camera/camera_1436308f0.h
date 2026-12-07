#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143631800_0 s_1401bcff0_0
#define s_1436312b0_0 s_14020c770_1
#define s_143631800_33 s_140212fd0_33
#define s_143630950_1 s_140003fc0_0
#define s_143630f10_1 s_143630950_1
#define s_143630950_32 s_140051f40_32
#define s_143630a80_1 s_140003fc0_0
#define s_143630d10_1 s_143630a80_1
#define s_143630a80_2 s_140007b80_0
#define s_143630a80_32 s_140051f40_32
#define s_143630b90_1 s_14006be10_32
#define s_143630b90_32 s_140051f40_32
#define s_143630c50_1 s_1402432d0_32
#define s_143630c50_32 s_140051f40_32
#define s_143630d10_2 s_140007b80_0
#define s_143630d10_32 s_140051f40_32
#define s_143630ec0_32 s_140384c90_32
#define s_143630f10_32 s_140051f40_32
#define s_1436311c0_0 s_140384c90_32
#define s_143631350_0 s_140384c90_32
#define s_143631620_0 s_1436313d0_0
#define s_1436313d0_32 s_140040120_33
#define s_1436313d0_33 s_1400535c0_34
#define s_1436317e0_0 s_14003aff0_32
#define s_1436317e0_1 s_1402018a0_1
#define s_143631800_32 s_1400095e0_32
#define s_143631800_34 s_14055c090_35
#define s_1436318d0_32 s_14002fb50_34
#define s_143631a70_32 s_140001140_32
#define s_143631a90_32 s_1400095e0_32
#define s_143631a90_33 s_140007210_32
#define s_143631af0_0 s_1401ff740_32
#define s_143631af0_32 s_140994370_32

struct s_1436313d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436313d0_0) == 40, "");
struct s_1436319a0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436319a0_0) == 26, "");
#define s_143631340_0 class_14647c600
#define s_143631710_32 class_146628a10

struct class_14647c600;
struct class_14647c830;
struct class_14647c890;
struct class_146480a10;
struct class_1464812d0;
struct class_146481d30;
struct class_14659e650;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140007b80_0;
struct s_14006be10_32;
struct s_1402432d0_32;
struct s_140003fc0_0;
struct s_140007b80_0;
struct s_140003fc0_0;
struct s_140384c90_32;
struct s_14020c770_1;
struct s_140384c90_32;
struct s_1436313d0_0;
struct s_1436313d0_0;
struct s_14003aff0_32;
struct s_1402018a0_1;
struct s_1401bcff0_0;
struct s_1436319a0_0;
struct s_1401ff740_32;

extern uint64_t g_146b704a0;

void sub_1436310d0(uint32_t a1, void *a2, void *a3);
void sub_143631120(uint32_t a1, void *a2, uint64_t a3);
void sub_143631180(uint32_t a1, void *a2);
void sub_1436311c0(struct s_1436311c0_0 *a1);
uint64_t sub_1436312b0(struct s_1436312b0_0 *a1, void *a2);
void sub_143631350(struct s_143631350_0 *a1);
uint64_t sub_1436313d0(struct s_1436313d0_0 *a1, void *a2);
void sub_143631620(struct s_143631620_0 *a1);
int8_t class_14647c600__vf0(uint64_t a1, uint32_t a2);
void *sub_143631700(uint64_t a1, void *a2);
void sub_1436317e0(struct s_1436317e0_0 *a1, struct s_1436317e0_1 *a2, uint128_t a3);
int32_t sub_143631800(struct s_143631800_0 *a1);
int32_t sub_1436318d0(uint32_t a1, void *a2, uint32_t a3);
void sub_1436319a0(struct s_1436319a0_0 *a1);
int8_t class_146482ec0__vf1(uint64_t a1, uint32_t a2);
void *class_146482ec0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146482ec0__vf9(void);
uint64_t sub_143631a40(uint64_t a1, void *a2);
uint64_t class_14647c890__vf1(void);
void sub_143631ae0(struct s_143631af0_0 *a1, uint32_t a2);
uint64_t sub_143631af0(struct s_143631af0_0 *a1, uint32_t a2);
int8_t class_14647c830__vf0(uint64_t a1, uint32_t a2);
uint64_t class_14647c830__vf1(void);
int8_t class_146480950__vf0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
