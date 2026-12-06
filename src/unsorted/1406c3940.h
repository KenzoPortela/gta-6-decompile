#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c3960_32 s_1403cb1c0_32
#define s_1406c3bc0_0 s_140037f30_1

struct s_1406c3960_0 {
    uint8_t _pad_0x0[193];
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[934];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3960_0) == 1136, "");
struct s_1406c3990_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3990_32) == 45, "");
struct s_1406c3bd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3bd0_0) == 32, "");

struct class_1463cddf0;
struct s_140037f30_1;
struct s_1406c3bd0_0;

extern uint64_t g_146b52058;
extern uint64_t g_146dd5c18;
extern uint8_t g_14ab45df8[];
extern uint8_t g_14ab45df9;
extern uint32_t g_14ab45dfc;
extern uint8_t g_14ab45e00[];
extern uint8_t g_14ab45e04;
extern uint8_t g_14ab45e05;
extern uint32_t g_14ab45e08;
extern uint8_t g_14ab45e0c;
extern uint8_t g_14ab45e0d;
extern uint32_t g_14ab45e10;
extern uint8_t g_14ab45e14;
extern uint8_t g_14ab45e15;
extern uint8_t g_14ab45e18[];
extern uint8_t g_14ab45e1c;
extern uint8_t g_14ab45e1d;
extern v256_t g_14ab45e20;
extern uint64_t g_14ab45e38;
extern uint64_t g_14ab45e40;

uint64_t sub_1406c3940(void);
void sub_1406c3960(struct class_1463cddf0 *a1);
uint64_t sub_1406c3990(void);
struct s_1406c3bc0_0 *sub_1406c3bc0(struct s_1406c3bc0_0 *a1);
struct s_1406c3bd0_0 *sub_1406c3bd0(struct s_1406c3bd0_0 *a1);
void sub_1406c3c00(void *a1);

#ifdef __cplusplus
}
#endif
