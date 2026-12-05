#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066f2f0_1 s_1400016d0_33
#define s_14066f2f0_32 s_14000b5b0_33
#define s_14066f3a0_32 s_140001440_34
#define s_14066f3a0_33 s_1400535c0_34
#define s_14066f540_0 s_14003ef50_32
#define s_14066f540_1 s_14003d350_38
#define s_14066f540_32 s_1400019e0_34
#define s_14066f5a0_32 s_140001440_34
#define s_14066f680_32 s_1400019e0_34

struct s_14066f3a0_34 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[80];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f3a0_34) == 128, "");
struct s_14066f5a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[142];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f5a0_33) == 151, "");
struct s_14066f680_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[80];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f680_0) == 154, "");
struct s_14066f680_1 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[9];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f680_1) == 28, "");
#define s_14066f2f0_0 class_146186520
#define s_14066f5a0_0 class_146186520
#define s_14066f3a0_0 class_14659d700

struct class_1462e68f0;
#define s_14066f2f0_0 class_146186520
struct class_146186520;
struct s_1400016d0_33;
#define s_14066f3a0_0 class_14659d700
struct class_14659d700;
struct s_14003ef50_32;
struct s_14003d350_38;
#define s_14066f5a0_0 class_146186520
struct class_146186520;
struct s_14066f680_0;
struct s_14066f680_1;

uint64_t sub_14066f2f0(struct s_14066f2f0_0 *a1, struct s_14066f2f0_1 *a2);
uint64_t sub_14066f390(uint32_t a1);
void sub_14066f3a0(struct s_14066f3a0_0 *a1, uint64_t a2);
void sub_14066f540(struct s_14066f540_0 *a1, struct s_14066f540_1 *a2);
void sub_14066f5a0(struct s_14066f5a0_0 *a1, uint64_t a2);
int32_t sub_14066f680(struct s_14066f680_0 *a1, struct s_14066f680_1 *a2, struct class_1462e68f0 *a3);

#ifdef __cplusplus
}
#endif
