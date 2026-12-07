#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c04e0_33 s_14001b020_1
#define s_1414c04e0_34 s_1408a01b0_16
#define s_1414c0610_0 s_14004cb50_0
#define s_1414c0660_32 s_14002dec0_2
#define s_1414c06d0_33 s_14004cba0_33
#define s_1414c06d0_34 s_14001b020_1
#define s_1414c0720_32 s_140001550_32
#define s_1414c0720_33 s_140003a10_33
#define s_1414c0720_34 s_140003fc0_33

struct s_1414c06d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c06d0_0) == 16, "");
struct s_1414c06d0_32 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c06d0_32) == 1776, "");
#define s_1414c0610_2 class_146545c10
#define s_1414c04e0_32 class_146628a10

struct class_146545c10;
struct s_14004cb50_0;
#define s_1414c0610_2 class_146545c10
struct class_146545c10;
struct s_1414c06d0_0;

extern const uint8_t g_146545c10[];
extern uint32_t g_1492e1cf0;

uint64_t sub_1414c04e0(void *a1, uint64_t a2, uint32_t a3, struct class_146545c10 *a4);
uint64_t sub_1414c0610(struct s_1414c0610_0 *a1, uint64_t a2, struct s_1414c0610_2 *a3);
void *sub_1414c06b0(uint32_t a1);
void sub_1414c06d0(struct s_1414c06d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
