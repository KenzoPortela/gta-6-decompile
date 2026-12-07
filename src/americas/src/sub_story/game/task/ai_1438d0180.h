#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d0540_16 s_140050480_35
#define s_1438d0540_32 s_140050480_35
#define s_1438d0540_33 s_1401b6250_0
#define s_1438d06a0_32 s_1402570f0_32
#define s_1438d0710_32 s_1401b6250_0

struct s_1438d0540_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[120];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[143];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[124];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d0540_34) == 420, "");
struct s_1438d0540_35 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[143];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[124];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d0540_35) == 420, "");
#define s_1438d04b0_0 class_14651a500
#define s_1438d0240_32 class_146628a10
#define s_1438d0310_32 class_146628a10
#define s_1438d0540_0 class_1466ce080
#define s_1438d0620_0 class_1466ce080
#define s_1438d06a0_0 class_1466ce080

struct class_14651a500;
#define s_1452dfc40_1 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_14651a500[];

void sub_1438d04b0(struct class_14651a500 *a1);
void sub_1438d0540(struct class_14651a500 *a1);
void sub_1438d0620(struct class_14651a500 *a1);
void sub_1438d06a0(struct class_14651a500 *a1);
uint64_t sub_1438d0710(uint32_t a1);

#ifdef __cplusplus
}
#endif
