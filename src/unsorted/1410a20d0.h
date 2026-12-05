#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a20d0_1 s_1400196d0_0
#define s_1410a29d0_0 s_1400196d0_0
#define s_1410a20d0_35 s_1402150f0_0
#define s_1410a20d0_0 s_1407f6f70_0
#define s_1410a20d0_3 s_1407f7990_3
#define s_1410a20d0_36 s_140003340_34
#define s_1410a20d0_37 s_1401a3360_32
#define s_1410a20d0_38 s_140003340_34
#define s_1410a20d0_39 s_14005bce0_47
#define s_1410a20d0_40 s_1401a3360_32
#define s_1410a20d0_41 s_140007340_32
#define s_1410a20d0_42 s_140003340_34
#define s_1410a20d0_43 s_140003730_35
#define s_1410a20d0_44 s_1400ca9a0_35
#define s_1410a20d0_45 s_1401a3360_32
#define s_1410a20d0_46 s_1401a3360_32
#define s_1410a20d0_47 s_1401a3360_32
#define s_1410a20d0_48 s_1401a3360_32
#define s_1410a20d0_49 s_1400ca9a0_35
#define s_1410a20d0_50 s_1400d0d50_35
#define s_1410a20d0_51 s_140003340_34
#define s_1410a20d0_52 s_140003340_34
#define s_1410a20d0_53 s_140007340_32
#define s_1410a20d0_54 s_140003340_34
#define s_1410a20d0_55 s_140003730_35
#define s_1410a20d0_56 s_140003340_34

struct s_1410a20d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a20d0_33) == 21, "");
struct s_1410a20d0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a20d0_34) == 40, "");
#define s_1410a20d0_32 class_1462e6510

#define s_140e61470_0 class_14667eea0
struct class_14667eea0;
struct s_1407f6f70_0;
struct s_1400196d0_0;
struct s_1407f7990_3;
struct s_1400196d0_0;
#define s_145403d10_0 class_14667eea0
struct class_14667eea0;

void sub_1410a20d0(struct s_1410a20d0_0 *a1, struct s_1410a20d0_1 *a2, struct s_140e61470_0 *a3, struct s_1410a20d0_3 *a4, uint8_t a5);
int8_t sub_1410a2910(uint32_t a1, void *a2, uint32_t a3, void *a4);
float sub_1410a29a0(float a1, uint128_t a2, float a3);
void sub_1410a29d0(struct s_1410a29d0_0 *a1, struct s_145403d10_0 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
