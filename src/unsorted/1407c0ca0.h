#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c11b0_1 s_14006aa70_0
#define s_1407c1470_3 s_14006aa70_0
#define s_1407c1880_37 s_14006aa70_0
#define s_1407c0f30_35 s_14011d5f0_0
#define s_1407c11b0_32 s_14011d5f0_0
#define s_1407c1470_33 s_14011d5f0_0
#define s_1407c1880_34 s_14011d5f0_0
#define s_1407c1880_35 s_14011d5f0_0
#define s_1407c0f30_33 s_14023e510_16
#define s_1407c1260_32 s_14023e510_16
#define s_1407c1880_36 s_14023e510_16
#define s_1407c2580_0 s_14023e510_16
#define s_1407c2890_33 s_140348a70_0
#define s_1407c1470_35 s_140348e70_0
#define s_1407c1470_36 s_140348e70_32
#define s_1407c0e30_0 s_140607850_1
#define s_1407c11e0_0 s_140607850_1
#define s_1407c17b0_0 s_140607850_1
#define s_1407c2500_0 s_140607850_1
#define s_1407c1470_0 s_14061bec0_1
#define s_1407c0d90_0 s_1407c0ca0_32
#define s_1407c0ca0_33 s_1401d04d0_58
#define s_1407c0d90_32 s_140001440_32
#define s_1407c0d90_33 s_14014a8e0_49
#define s_1407c0d90_34 s_1401aded0_32
#define s_1407c0e30_32 s_14043f050_32
#define s_1407c0e30_33 s_14010f240_37
#define s_1407c0e30_34 s_140002320_36
#define s_1407c0e30_35 s_140002320_36
#define s_1407c10d0_33 s_140001440_32
#define s_1407c10d0_35 s_140001440_32
#define s_1407c11e0_32 s_1401fc5c0_97
#define s_1407c1310_32 s_1407c0f30_34
#define s_1407c1470_32 s_140663f80_33
#define s_1407c1470_34 s_14014a8e0_49
#define s_1407c1470_38 s_1401514d0_33
#define s_1407c17b0_32 s_140001440_34
#define s_1407c17b0_33 s_1400856c0_33
#define s_1407c17b0_35 s_1401aded0_32
#define s_1407c1880_32 s_140001550_32
#define s_1407c1880_38 s_14013b5a0_40
#define s_1407c1880_39 s_140003a10_33
#define s_1407c1880_40 s_140003fc0_33
#define s_1407c2500_32 s_1401aded0_32
#define s_1407c2620_32 s_1407c0f30_34
#define s_1407c2890_1 s_1401aded0_32
#define s_1407c2890_34 s_14014a8e0_50
#define s_1407c2890_35 s_140001440_32
#define s_1407c2890_36 s_1400720b0_37

struct s_1407c0ca0_32 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[15];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[73];
    uint8_t f0x179_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0ca0_32) == 378, "");
struct s_1407c0d20_32 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[96];
    uint8_t f0x179_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0d20_32) == 378, "");
struct s_1407c0d90_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[23];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0d90_35) == 40, "");
struct s_1407c0f30_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0f30_32) == 106, "");
struct s_1407c0f30_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0f30_34) == 268, "");
struct s_1407c10d0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c10d0_32) == 240, "");
struct s_1407c10d0_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c10d0_34) == 264, "");
struct s_1407c11e0_33 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c11e0_33) == 264, "");
struct s_1407c1310_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1310_0) == 20, "");
struct s_1407c17b0_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c17b0_34) == 232, "");
#define s_1407c2890_32 class_1462e68f0
#define s_1407c1470_37 class_146628a10
#define s_1407c0f30_1 class_1466865e0
#define s_1407c10d0_0 class_1466865e0
#define s_1407c1880_33 class_1466865e0
#define s_1407c2890_0 class_1466865e0
#define s_1407c0f30_0 class_146707380
#define s_1407c1260_0 class_146707380
#define s_1407c1880_0 class_146707380

struct class_1463cd890;
struct class_14659e650;
struct class_146704570;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1407c0ca0_32;
struct s_140607850_1;
#define s_1407c0f30_1 class_1466865e0
struct class_1466865e0;
#define s_1407c10d0_0 class_1466865e0
struct class_1466865e0;
struct s_14006aa70_0;
struct s_140607850_1;
struct s_1407c1310_0;
struct s_14061bec0_1;
struct s_14006aa70_0;
struct s_140607850_1;
struct s_140607850_1;
struct s_14023e510_16;
#define s_1407c2890_0 class_1466865e0
struct class_1466865e0;
struct s_1401aded0_32;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

extern const v256_t g_1461780e0;
extern const v256_t g_146178120;
extern const v256_t g_146178160;
extern const v256_t g_1461781a0;
extern const v256_t g_1461781c0;
extern const v256_t g_146184c80;
extern const v256_t g_146184ca0;
extern const v256_t g_146184cc0;
extern const v256_t g_146184ce0;
extern uint64_t g_146deed88;
extern uint64_t g_146deee08;
extern uint64_t g_146deee58;
extern uint64_t g_146deeea8;

uint64_t sub_1407c0d20(struct class_1463cd890 *a1, void *a2);
void sub_1407c0d90(struct s_1407c0d90_0 *a1, float a2);
void *sub_1407c0e30(struct s_1407c0e30_0 *a1);
void sub_1407c0f30(struct class_146704570 *a1, struct s_1407c0f30_1 *a2);
void *sub_1407c10d0(struct s_1407c10d0_0 *a1);
void *sub_1407c11b0(struct s_1407c1470_0 *a1, struct s_1407c11b0_1 *a2, uint8_t a3);
int32_t sub_1407c11e0(struct s_1407c11e0_0 *a1);
void sub_1407c1260(struct class_146704570 *a1, void *a2);
__regs_t sub_1407c1310(struct s_1407c1310_0 *a1, struct s_140240750_0 *a2, uint32_t a3);
struct class_14659e650 *class_14671eb50__vf1(void);
uint64_t sub_1407c1470(struct s_1407c1470_0 *a1, uint32_t a2, uint64_t a3, struct s_1407c1470_3 *a4, uint64_t a5);
void *sub_1407c17b0(struct s_1407c17b0_0 *a1, uint32_t a2);
uint64_t sub_1407c2500(struct s_1407c2500_0 *a1, uint8_t a2);
int8_t sub_1407c2580(struct s_1407c2580_0 *a1);
float sub_1407c2600(uint8_t a1);
void sub_1407c2620(uint32_t a1, uint32_t a2, struct s_1453588a0_0 *a3, void *a4);
int32_t sub_1407c2680(uint64_t a1, void *a2, void *a3);
void sub_1407c2890(struct s_1407c2890_0 *a1, struct s_1407c2890_1 *a2, uint8_t a3);
void sub_1407c2a70(uint64_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
