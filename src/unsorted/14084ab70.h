#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14084af20_0 s_140049600_0
#define s_14084b450_0 s_140049600_0
#define s_14084ae80_33 s_14023d040_32
#define s_14084b670_0 s_14023dde0_0
#define s_14084af20_32 s_140381130_32
#define s_14084b450_32 s_140381130_32
#define s_14084af20_33 s_140381130_33
#define s_14084b450_33 s_140381130_33
#define s_14084ac60_32 s_140384c90_32
#define s_14084ad70_32 s_140659f30_47
#define s_14084af20_34 s_1400535c0_34
#define s_14084b010_0 s_140047cd0_0
#define s_14084b010_32 s_1400fb700_33
#define s_14084b010_33 s_1400b3550_70
#define s_14084b010_34 s_140385840_32
#define s_14084b010_35 s_14004cb50_0
#define s_14084b010_36 s_140001550_33
#define s_14084b010_37 s_140385840_32
#define s_14084b010_38 s_14004cb50_0
#define s_14084b450_34 s_14023f840_35
#define s_14084b450_35 s_140001440_32
#define s_14084b450_36 s_14023f840_35
#define s_14084b450_37 s_140001440_32
#define s_14084b670_32 s_14003d350_38
#define s_14084b670_33 s_1400019e0_34
#define s_14084b780_32 s_140001440_34
#define s_14084b880_1 s_140007de0_32
#define s_14084b880_32 s_140001440_34

struct s_14084ab70_1 {
    uint8_t _pad_0x0[1174];
    uint8_t f0x496_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ab70_1) == 1175, "");
struct s_14084abf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084abf0_32) == 80, "");
struct s_14084acf0_0 {
    uint8_t _pad_0x0[2864];
    uint64_t f0xb30_64;
    uint64_t f0xb38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084acf0_0) == 2880, "");
struct s_14084acf0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084acf0_32) == 51, "");
struct s_14084adc0_32 {
    uint8_t _pad_0x0[2964];
    uint32_t f0xb94_32;
    uint64_t f0xb98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084adc0_32) == 2976, "");
struct s_14084ae80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ae80_32) == 80, "");
#define s_14084ace0_0 class_1463cd890
#define s_14084abf0_0 class_1463cda20
#define s_14084b780_0 class_1466851e0
#define s_14084b800_0 class_1466851e0
#define s_14084ae80_0 class_146705a30

struct class_1463cd890;
struct class_1466851e0;
struct class_1466854c0;
struct class_146685d60;
struct class_146687200;
struct class_146687ad0;
struct class_146705a30;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_14084ab70_1;
#define s_14084abf0_0 class_1463cda20
struct class_1463cda20;
#define s_14084ace0_0 class_1463cd890
struct class_1463cd890;
struct s_14084acf0_0;
struct s_140047cd0_0;
#define s_14084b780_0 class_1466851e0
struct class_1466851e0;
#define s_14084b800_0 class_1466851e0
struct class_1466851e0;
struct s_140007de0_32;

extern uint64_t g_146dea7d0;

uint64_t sub_14084abf0(struct s_14084abf0_0 *a1);
void sub_14084ace0(struct s_14084ace0_0 *a1);
void sub_14084acf0(struct s_14084acf0_0 *a1, struct class_1463cd890 *a2);
int32_t sub_14084ae80(struct class_146705a30 *a1);
void sub_14084b010(struct s_14084b010_0 *a1, uint32_t a2);
void sub_14084b780(struct s_14084b780_0 *a1);
void sub_14084b800(struct s_14084b800_0 *a1);

#ifdef __cplusplus
}
#endif
