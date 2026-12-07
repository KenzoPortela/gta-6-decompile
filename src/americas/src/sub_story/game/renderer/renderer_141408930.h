#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141408930_32 s_140014c20_0
#define s_141408a10_33 s_140057960_0
#define s_1409fd500_0 s_1409fccc0_0

struct s_141408990_0 {
    uint8_t _pad_0x0[1736];
    uint32_t f0x6c8_32;
    uint8_t _pad_0x6cc[4];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408990_0) == 1762, "");
struct s_141408a10_0 {
    uint8_t _pad_0x0[2068];
    uint32_t f0x814_32;
    uint8_t _pad_0x818[75816];
    uint32_t f0x13040_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408a10_0) == 77892, "");
struct s_141408a10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408a10_32) == 16, "");

struct class_146636ac0;
struct s_1409fccc0_0;
struct s_141408990_0;
struct s_141408a10_0;

extern uint8_t g_14929bbcc[];

void sub_141408930(struct s_1409fd500_0 *a1, struct class_146636ac0 *a2);
void sub_141408990(struct s_141408990_0 *a1, struct class_146636ac0 *a2);
int32_t sub_1414089e0(void *a1);
int32_t sub_141408a00(void);
void sub_141408a10(struct s_141408a10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
