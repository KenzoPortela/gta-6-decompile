#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145300070_33 s_140556360_1
#define s_1453003b0_0 s_140556360_1
#define s_1453003c0_0 s_140556360_1
#define s_145300410_0 s_1431c2d70_0
#define s_1452fff40_32 s_140eda200_35
#define s_1452fff90_32 s_14140f440_46
#define s_145300070_32 s_140001550_32
#define s_145300070_34 s_140003a10_33
#define s_145300070_37 s_140556360_32
#define s_145300070_38 s_1402a36a0_32
#define s_145300480_32 s_1441be6e0_37
#define s_145300480_33 s_14084f900_39
#define s_145300480_35 s_140fa4240_0
#define s_145300480_36 s_140fa4240_0
#define s_145300730_0 s_1407f0320_2
#define s_145300730_32 s_140da58e0_33

struct s_145300070_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[68];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145300070_35) == 137, "");
struct s_145300070_36 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[336];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145300070_36) == 408, "");
struct s_145300070_39 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint16_t f0x92_16;
    uint16_t f0x94_16;
    uint16_t f0x96_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145300070_39) == 152, "");
struct s_145300480_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[214];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145300480_34) == 368, "");
#define s_1452fff40_0 class_1463d5e20
#define s_1452fff90_0 class_1463d5e20
#define s_145300070_0 class_1463d5e20

struct class_1463d5e20;
struct class_1463d5e70;
struct s_140556360_1;
struct s_140556360_1;
struct s_1431c2d70_0;
struct s_1407f0320_2;

int8_t sub_145300050(uint8_t a1);
int8_t sub_145300060(uint8_t a1);
int8_t sub_1453003b0(struct s_1453003b0_0 *a1);
int8_t sub_1453003c0(struct s_1453003c0_0 *a1);
int8_t sub_1453003f0(struct s_145300410_0 *a1, uint32_t a2);
void *sub_145300410(struct s_145300410_0 *a1, uint32_t a2);
struct s_145300730_0 *sub_145300730(struct s_145300730_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
