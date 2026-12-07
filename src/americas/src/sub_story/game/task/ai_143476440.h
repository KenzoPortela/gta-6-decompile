#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143476790_0 s_1400016d0_33
#define s_143476950_32 s_1400016d0_33
#define s_143476a60_32 s_1400016d0_33
#define s_143476ae0_32 s_1400016d0_33
#define s_143476b90_32 s_1400016d0_33
#define s_143476e30_1 s_1400016d0_33
#define s_143476ff0_32 s_1400016d0_33
#define s_143476b90_35 s_140280e60_34
#define s_143476950_33 s_1403e5eb0_0
#define s_143476440_32 s_1414c72a0_32
#define s_143476790_32 s_1401f7500_64
#define s_143476790_33 s_1406568d0_32
#define s_143476790_34 s_14001cf20_0
#define s_143476950_34 s_141156310_0
#define s_143476b90_33 s_14050e400_32
#define s_143476b90_34 s_140500370_32
#define s_143476f70_32 s_140081520_36
#define s_143476f70_33 s_140566190_32
#define s_143476f70_34 s_14052eac0_43
#define s_143476f70_35 s_140003340_40
#define s_143476ff0_33 s_14050e400_32
#define s_1434770d0_0 s_140100720_32

struct s_1434768b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434768b0_0) == 44, "");
struct s_1434768b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[196];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[275];
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434768b0_32) == 498, "");
#define s_143476440_0 class_1463ca1c0
#define s_143476950_0 class_1463ca1c0
#define s_143476b90_0 class_14640da50
#define s_143476e30_0 class_14640da50
#define s_143476ff0_0 class_14640dfd0
#define s_1434770a0_0 class_14640dfd0
#define s_143476a60_0 class_146413570
#define s_143476ae0_0 class_146413570
#define s_143476b70_0 class_146414080

struct class_14640da50;
struct s_1400016d0_33;
struct s_1434768b0_0;
struct s_1400016d0_33;

uint64_t sub_143476750(void);
int32_t sub_143476790(struct s_143476790_0 *a1);
void sub_1434768b0(struct s_1434768b0_0 *a1);
int8_t class_1466dfa90__vf1(uint64_t a1, uint32_t a2);
void *class_1466dfa90__vf2(uint64_t a1, void *a2);
void sub_143476950(struct class_14640da50 *a1);
int32_t sub_143476a60(struct class_14640da50 *a1);
void sub_143476b70(struct class_14640da50 *a1);
void sub_143476b90(struct class_14640da50 *a1);
void sub_143476e30(struct class_14640da50 *a1, struct s_143476e30_1 *a2);
int32_t sub_143476f70(uint32_t a1);
void sub_143476ff0(struct class_14640da50 *a1);
void sub_1434770a0(struct class_14640da50 *a1);
void sub_1434770d0(struct class_14640da50 *a1);
void sub_1434770f0(struct class_14640da50 *a1);

#ifdef __cplusplus
}
#endif
