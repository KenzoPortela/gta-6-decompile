#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141014680_0 s_1400016d0_33
#define s_1410146b0_0 s_141014620_0
#define s_141014620_32 s_140001440_32
#define s_141014690_0 s_14025b9a0_37
#define s_1410146b0_32 s_140001440_32
#define s_1410146b0_33 s_14005b270_35
#define s_141014770_2 s_140005030_32
#define s_141014770_34 s_14001a900_33
#define s_141014770_35 s_140001440_32
#define s_141014770_36 s_140001440_32
#define s_141014770_37 s_1402d1a50_54
#define s_1410153c0_0 s_1400155c0_1
#define s_141015590_32 s_140196350_32
#define s_141015880_0 s_1401a3360_32
#define s_141015880_1 s_1401a3360_32

struct s_141014620_0 {
    uint8_t _pad_0x0[86];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014620_0) == 176, "");
struct s_141014770_33 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[24];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014770_33) == 400, "");
#define s_141014770_0 class_1465a9c60
#define s_141014770_32 class_1465fb480

struct s_141014620_0;
struct s_1400016d0_33;
struct s_14025b9a0_37;
struct s_141014620_0;
#define s_141014770_0 class_1465a9c60
struct class_1465a9c60;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_1401a3360_32;
struct s_1401a3360_32;

extern uint8_t g_1499fab08[];
extern uint8_t g_1499fab14;
extern uint8_t g_1499fab18[];
extern uint8_t g_1499fab24;
extern uint8_t g_1499fab58[];
extern uint8_t g_1499fab64;
extern uint8_t g_1499fae58[];
extern uint32_t g_1499fae5c;
extern uint64_t g_1499fae60;

uint64_t sub_141014620(struct s_141014620_0 *a1);
void *sub_141014680(struct s_141014680_0 *a1);
void sub_141014690(struct s_141014690_0 *a1, uint128_t a2);
uint64_t sub_1410146b0(struct s_1410146b0_0 *a1);
uint64_t sub_141014770(struct s_141014770_0 *a1, int8_t a2, struct s_141014770_2 *a3);
int8_t sub_1410153b0(uint32_t a1);
void sub_1410153c0(struct s_1410153c0_0 *a1, void *a2);
void sub_141015590(uint128_t a1, uint128_t a2, void *a3);
void sub_141015880(struct s_141015880_0 *a1, struct s_141015880_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
int32_t sub_141015970(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4);
int32_t sub_141015990(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
