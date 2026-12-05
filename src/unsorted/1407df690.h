#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407df750_0 s_1407df690_0
#define s_1407df780_1 s_140003fc0_36
#define s_1407df8d0_33 s_140003340_34
#define s_1407df8d0_34 s_140001000_32

struct s_1407df690_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df690_0) == 48, "");
struct s_1407dfa40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dfa40_0) == 56, "");
#define s_1407df780_0 class_1462e6510
#define s_1407df8d0_0 class_1462e6510
#define s_1407df8d0_32 class_1463e5de0

struct class_14659e650;
#define s_14038d8d0_0 class_1463e5de0
struct class_1463e5de0;
struct s_1407df690_0;
struct s_1407df690_0;
#define s_1407df780_0 class_1462e6510
struct class_1462e6510;
struct s_140003fc0_36;
#define s_1407df8d0_0 class_1462e6510
struct class_1462e6510;
struct s_1407dfa40_0;

extern uint64_t g_146ac0540;
extern uint64_t g_146ac05a0;
extern uint64_t g_149e40710;
extern uint8_t g_149e40718[];
extern uint32_t g_149e40734;
extern uint32_t g_149e40738;

int32_t sub_1407df690(struct s_1407df690_0 *a1, struct s_1407df780_0 *a2, uint128_t a3, void *a4);
int32_t sub_1407df730(struct s_1407df780_1 *a1, struct s_1407df780_0 *a2, void *a3);
void *sub_1407df750(struct s_1407df750_0 *a1, uint128_t a2);
int32_t sub_1407df780(struct s_1407df780_0 *a1, struct s_1407df780_1 *a2, void *a3);
struct class_14659e650 *class_1463d2b90__vf1(void);
int8_t sub_1407df830(uint32_t a1, void *a2);
float sub_1407df8d0(struct s_1407df8d0_0 *a1);
void sub_1407df9b0(void *a1, struct s_14038d8d0_0 *a2);
void *sub_1407df9d0(uint32_t a1);
int8_t sub_1407dfa40(struct s_1407dfa40_0 *a1, uint128_t a2, uint128_t a3, void *a4);
int32_t sub_1407dfbe0(uint64_t a1, void *a2, float a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
