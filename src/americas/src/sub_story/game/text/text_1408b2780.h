#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b2780_32 s_1400016d0_33
#define s_1408b2aa0_32 s_1400016d0_33
#define s_1408b2ef0_32 s_1400016d0_33
#define s_1408b2aa0_39 s_1405be620_42
#define s_1408b28a0_0 s_140876f40_0
#define s_1408b2780_33 s_140003340_39
#define s_1408b2780_34 s_14006a130_0
#define s_1408b28a0_32 s_1400095e0_35
#define s_1408b2910_32 s_140001550_32
#define s_1408b2910_33 s_1400019e0_34
#define s_1408b2910_34 s_140003a10_33
#define s_1408b2910_35 s_140003a10_33
#define s_1408b2910_36 s_140003a10_33
#define s_1408b2910_37 s_140003a10_33
#define s_1408b2aa0_33 s_140003340_39
#define s_1408b2aa0_36 s_140402b00_34
#define s_1408b2ef0_33 s_14001cf20_0
#define s_1408b2ef0_34 s_140007b80_0
#define s_140d498f0_0 s_1403e5eb0_0
#define s_14529f360_0 s_1403e5eb0_0
#define s_1452c44c0_0 s_1400016d0_33
#define s_1453085b0_0 s_14012eab0_0

struct s_1408b2910_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2910_0) == 49, "");
struct s_1408b2aa0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[973];
    uint8_t f0x3d5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2aa0_34) == 982, "");
struct s_1408b2aa0_37 {
    uint8_t _pad_0x0[5560];
    uint64_t f0x15b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2aa0_37) == 5568, "");
struct s_1408b2aa0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2aa0_38) == 48, "");
struct s_1408b2db0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2db0_33) == 108, "");
struct s_1408b2ef0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2ef0_1) == 13, "");
#define s_1408b2e90_1 class_1461bf888
#define s_1408b2aa0_35 class_146415300
#define s_1408b2db0_32 class_14641c458
#define s_1408b2aa0_0 class_14665a9a0
#define s_1408b2ef0_0 class_14665a9a0

struct class_1461bf888;
struct class_14665a9a0;
struct s_140876f40_0;
struct s_1408b2910_0;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
struct s_1408b2ef0_1;
struct s_1403e5eb0_0;
struct s_1403e5eb0_0;
struct s_1400016d0_33;
struct s_14012eab0_0;

extern const uint8_t g_1461bf888[];
extern uint32_t g_149e44758;
extern uint32_t g_149e4475c;

uint64_t sub_1408b2870(void *a1, uint64_t a2);
void sub_1408b2880(struct s_1453085b0_0 *a1, uint128_t a2);
int8_t sub_1408b2890(uint32_t a1);
void sub_1408b28a0(struct s_1408b28a0_0 *a1);
int8_t sub_1408b2900(uint32_t a1);
void sub_1408b2910(struct s_1408b2910_0 *a1, struct s_1452c44c0_0 *a2);
void sub_1408b2aa0(struct class_14665a9a0 *a1);
void *sub_1408b2db0(struct s_14529f360_0 *a1);
uint64_t sub_1408b2e60(void *a1, struct class_1461bf888 *a2);
uint64_t sub_1408b2ef0(struct class_14665a9a0 *a1, struct s_1408b2ef0_1 *a2, struct s_140d498f0_0 *a3);

#ifdef __cplusplus
}
#endif
