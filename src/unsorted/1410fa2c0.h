#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fa3c0_37 s_1400016d0_33
#define s_1410fa680_32 s_1400016d0_33
#define s_1410fa980_1 s_1400016d0_33
#define s_1410faa50_32 s_1400016d0_33
#define s_1410fa3c0_32 s_1401f16c0_32
#define s_1410faa50_33 s_1401f16c0_32
#define s_1410fa3c0_33 s_1401f16c0_34
#define s_1410fa3a0_2 s_1407d4710_34
#define s_1410fa3c0_34 s_140077fc0_33
#define s_1410fa3c0_35 s_14059ec00_32
#define s_1410fa3c0_38 s_1406dd590_32
#define s_1410fa3c0_39 s_140100c00_40
#define s_1410fa3c0_41 s_1400019e0_34
#define s_1410fa680_33 s_140073030_34
#define s_1410fa680_35 s_1402cd640_33
#define s_1410faa50_35 s_140047d40_32
#define s_1410faa50_36 s_140da1fb0_47
#define s_1410faa50_37 s_1406af460_0
#define s_1410faa50_38 s_14001cf20_0
#define s_1410faa50_40 s_140047d40_32

struct s_1410fa3c0_36 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa3c0_36) == 194, "");
struct s_1410fa680_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa680_34) == 32, "");
struct s_1410fa980_32 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa980_32) == 632, "");
struct s_1410faa50_34 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410faa50_34) == 28272, "");
struct s_1410faa50_39 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410faa50_39) == 28272, "");
#define s_1410fa3c0_40 class_1463b5c60
#define s_1410fa2c0_0 class_1463c04f0
#define s_1410fa3c0_0 class_1463c04f0
#define s_1410fa680_0 class_1463c04f0
#define s_1410faa50_0 class_1463c04f0

struct class_1463c04f0;
struct s_1407d4710_34;
struct s_1400016d0_33;

extern uint64_t g_14ab72f00;
extern uint8_t g_14ab72f08[];

int32_t sub_1410fa2c0(struct class_1463c04f0 *a1);
int32_t sub_1410fa3a0(uint8_t a1, uint64_t a2, struct s_1410fa3a0_2 *a3);
int32_t sub_1410fa3c0(struct class_1463c04f0 *a1);
void sub_1410fa680(struct class_1463c04f0 *a1, uint8_t a2);
void *sub_1410fa980(void *a1, struct s_1410fa980_1 *a2);
void *sub_1410faa20(void *a1);
int8_t sub_1410faa50(struct class_1463c04f0 *a1);

#ifdef __cplusplus
}
#endif
