#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141219bf0_1 s_14006a390_1
#define s_141219170_32 s_140001440_32
#define s_141219290_32 s_140118cb0_49
#define s_141219290_33 s_140077fc0_33
#define s_1412195d0_32 s_1412192d0_34
#define s_1412192d0_35 s_140002320_36
#define s_1412192d0_36 s_1400c87d0_33
#define s_1412192d0_37 s_14012e780_1
#define s_141219640_33 s_140001440_32
#define s_141219640_34 s_1400019e0_34
#define s_141219720_32 s_14022c3e0_34
#define s_1412198f0_0 s_140188910_0
#define s_141219920_32 s_1400019e0_34
#define s_141219a30_32 s_14000b0e0_35
#define s_141219bf0_32 s_1400065c0_32
#define s_141219bf0_34 s_1400065c0_32
#define s_141219bf0_35 s_14000b0e0_35
#define s_14121a520_0 s_1400155c0_1
#define s_144e258f0_0 s_1400016d0_33

struct s_1412192d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412192d0_32) == 55, "");
struct s_1412192d0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412192d0_33) == 19, "");
struct s_1412192d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412192d0_34) == 56, "");
struct s_141219bf0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219bf0_33) == 74, "");
#define s_141219170_0 class_146303640
#define s_1412191d0_1 class_146303640
#define s_141219640_32 class_146303640
#define s_141219850_32 class_146303640
#define s_1412199b0_32 class_146303640
#define s_141219640_0 class_146528800
#define s_141219850_1 class_146528800
#define s_1412199b0_2 class_146528800
#define s_1412195d0_0 class_1465e3310

struct class_1465e3310;
#define s_141219170_0 class_146303640
struct class_146303640;
#define s_1412191d0_1 class_146303640
struct class_146303640;
#define s_1412195d0_0 class_1465e3310
struct class_1465e3310;
#define s_141219640_0 class_146528800
struct class_146528800;
#define s_141219850_1 class_146528800
struct class_146528800;
struct s_140188910_0;
#define s_1412199b0_2 class_146528800
struct class_146528800;
struct s_14006a390_1;
struct s_1400155c0_1;
struct s_1400016d0_33;
#define s_144e25a70_0 class_146208640
struct class_146208640;

extern uint8_t g_14a1e8700[];
extern uint32_t g_14a1e8704;
extern uint64_t g_14a1e8708;
extern uint16_t g_14a1e871a;

uint64_t sub_141219170(struct s_141219170_0 *a1, uint64_t a2);
void *sub_1412191d0(void *a1, struct s_1412191d0_1 *a2);
int32_t sub_141219290(uint8_t a1, uint8_t a2);
uint64_t sub_1412192d0(struct class_1465e3310 *a1, void *a2, void *a3);
void sub_1412195d0(struct s_1412195d0_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_141219620(uint32_t a1);
void sub_141219640(struct s_141219640_0 *a1);
void sub_141219720(struct class_1465e3310 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_141219840(uint64_t a1, struct s_144e258f0_0 *a2, struct s_141219850_1 *a3, uint8_t a4);
uint64_t sub_141219850(struct s_144e258f0_0 *a1, struct s_141219850_1 *a2, uint8_t a3);
void sub_1412198d0(struct s_144e25a70_0 *a1, int32_t a2, uint64_t a3);
void sub_1412198e0(struct s_144e25a70_0 *a1, int32_t a2, uint64_t a3, uint8_t a4);
int32_t sub_1412198f0(struct s_1412198f0_0 *a1, uint8_t a2);
void sub_141219910(struct s_144e25a70_0 *a1, int32_t a2, uint8_t a3);
uint64_t sub_141219920(uint64_t a1, uint8_t a2);
uint64_t sub_1412199b0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_1412199b0_2 *a3, uint8_t a4);
void sub_141219a20(uint64_t a1);
void sub_141219a30(uint64_t a1, uint8_t a2);
int8_t sub_141219bf0(uint64_t a1, struct s_141219bf0_1 *a2, uint8_t a3);
void sub_14121a520(struct s_14121a520_0 *a1, void *a2);
void sub_14121a750(uint32_t a1, uint32_t a2);
void sub_14121a7f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
