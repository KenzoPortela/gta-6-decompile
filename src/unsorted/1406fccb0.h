#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406fcd00_0 s_1406fccd0_0
#define s_1406fcd40_0 s_1400f9050_37
#define s_1406fcdc0_0 s_1406fcd40_0
#define s_1406fcd40_32 s_1400019e0_34
#define s_1406fcdc0_32 s_140002320_36
#define s_1406fce50_0 s_140006c10_32
#define s_1406fd200_32 s_140192b90_32
#define s_1406fd3c0_32 s_140001550_32
#define s_1406fd3c0_33 s_140054df0_33

struct s_1406fccd0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fccd0_0) == 16, "");
struct s_1406fce50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fce50_32) == 48, "");
struct s_1406fd100_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fd100_32) == 32, "");
struct s_1406fd200_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fd200_0) == 48, "");
#define s_1406fd200_33 class_146628a10

struct s_1406fccd0_0;
struct s_1406fccd0_0;
struct s_1400f9050_37;
struct s_1400f9050_37;
struct s_140006c10_32;
struct s_1406fd200_0;

extern uint64_t g_1499fcfe8;
extern uint32_t g_1499fcff0;
extern uint64_t g_1499fcff8;
extern uint64_t g_1499fd000;
extern uint64_t g_1499fd008;
extern uint8_t g_1499fd010;
extern uint64_t g_1499fd188;
extern uint64_t g_1499fd298;

uint64_t sub_1406fccb0(struct s_1406fcdc0_0 *a1);
struct s_1406fccd0_0 *sub_1406fccd0(struct s_1406fccd0_0 *a1, void *a2);
void sub_1406fcd00(struct s_1406fcd00_0 *a1);
void sub_1406fcd40(struct s_1406fcd40_0 *a1, uint64_t a2);
void sub_1406fcdc0(struct s_1406fcdc0_0 *a1, void *a2);
uint64_t sub_1406fce50(struct s_1406fce50_0 *a1, void *a2);
void sub_1406fcf70(void *a1);
uint64_t sub_1406fd100(struct s_1406fcdc0_0 *a1);
void sub_1406fd200(struct s_1406fd200_0 *a1, void *a2);
void sub_1406fd3c0(void *a1);

#ifdef __cplusplus
}
#endif
