#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bb6ad0_32 {
    uint8_t _pad_0x0[397];
    uint8_t f0x18d_8;
    uint8_t _pad_0x18e[1];
    uint8_t f0x18f_8;
    uint8_t _pad_0x190[4];
    union { uint32_t f0x194_32; float f0x194_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb6ad0_32) == 408, "");
struct s_140bb6c60_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb6c60_32) == 25, "");
#define s_140bb6d20_32 class_1465add40
#define s_140bb6d20_33 class_1465add40

extern uint32_t g_14895e220;
extern uint8_t g_14895e224;
extern uint8_t g_14895e228;
extern uint64_t g_14895e230;
extern uint8_t g_1498e6450[];
extern v128_t g_1498e6470;
extern uint32_t g_1498e6494;
extern uint32_t g_1498e67f0;
extern v128_t g_1498e6b80;
extern uint8_t g_14ab48db4[];
extern uint8_t g_14ab48dc4[];
extern uint8_t g_14ab5cdb3;

int8_t sub_140bb6ac0(void);
void sub_140bb6ad0(void);
void sub_140bb6c60(void);
void sub_140bb6d20(void);

#ifdef __cplusplus
}
#endif
