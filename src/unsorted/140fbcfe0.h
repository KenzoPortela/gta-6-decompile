#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fbcfe0_0 s_1400016d0_33
#define s_140fbd040_0 s_1400016d0_33
#define s_140fbd040_32 s_1400016d0_33
#define s_140fbd330_0 s_1400016d0_33
#define s_140fbd4e0_2 s_1400016d0_33
#define s_140fbd7e0_0 s_1400016d0_33
#define s_140fbd960_0 s_1400016d0_33
#define s_140fbd040_1 s_140051d40_34
#define s_140fbd7e0_1 s_140fbd040_1
#define s_140fbd960_1 s_140fbd040_1
#define s_140fbd040_33 s_1400019e0_34
#define s_140fbd040_34 s_1400019e0_34
#define s_140fbd040_35 s_1400019e0_34
#define s_140fbd040_37 s_140080cb0_32
#define s_140fbd040_38 s_1400019e0_34
#define s_140fbd330_33 s_140001440_34
#define s_140fbd490_0 s_140007210_32
#define s_140fbd490_1 s_1400010f0_32
#define s_140fbd4e0_32 s_140001440_34
#define s_140fbd5d0_32 s_140068730_0
#define s_140fbd5d0_33 s_140001440_34
#define s_140fbd7e0_32 s_1400019e0_34
#define s_140fbd7e0_33 s_140050480_35
#define s_140fbd960_32 s_1400019e0_34
#define s_140fbd960_33 s_1400019e0_34
#define s_1454e1a70_0 s_1400016d0_33

struct s_140fbd040_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd040_36) == 2208, "");
struct s_140fbd330_1 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[76];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_1) == 216, "");
#define s_140fbd330_32 class_1463e5de0
#define s_140fbd4e0_0 class_1466e56c0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400016d0_33;
struct s_140fbd330_1;
struct s_140007210_32;
struct s_1400010f0_32;
#define s_140fbd4e0_0 class_1466e56c0
struct class_1466e56c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400016d0_33;

extern const uint8_t g_14631fca0[];
extern uint32_t g_147c31fe4;
extern uint32_t g_147c31ffc;
extern uint32_t g_147c32000;
extern uint32_t g_147c320a4;
extern uint32_t g_147c32104;
extern uint32_t g_14a94aef8;
extern uint32_t g_14a94afec;
extern uint32_t g_14a94b040;
extern uint32_t g_14a94b044;
extern uint32_t g_14a94b0b8;
extern uint32_t g_14a94b1d4;
extern uint32_t g_14a94b2ec;
extern uint32_t g_14a94b34c;
extern uint32_t g_14a94b350;
extern uint32_t g_14a94b3d8;
extern uint32_t g_14a94b518;
extern uint32_t g_14a94b54c;

void sub_140fbcfe0(struct s_140fbcfe0_0 *a1, struct s_140fbd040_1 *a2, uint8_t a3, uint32_t a4);
void sub_140fbd040(struct s_140fbd040_0 *a1, struct s_140fbd040_1 *a2, uint64_t a3, uint32_t a4);
int32_t sub_140fbd330(struct s_140fbd330_0 *a1, struct s_140fbd330_1 *a2);
int8_t sub_140fbd450(uint32_t a1, uint32_t a2);
int32_t sub_140fbd490(struct s_140fbd490_0 *a1, struct s_140fbd490_1 *a2);
void sub_140fbd4e0(struct s_140fbd4e0_0 *a1, uint32_t a2, struct s_140fbd4e0_2 *a3);
void *sub_140fbd5d0(struct s_1454e1a70_0 *a1, uint8_t a2, uint64_t a3, uint32_t a4);
void sub_140fbd7b0(struct s_140fbd7e0_0 *a1, struct s_140fbd7e0_1 *a2);
void sub_140fbd7e0(struct s_140fbd7e0_0 *a1, struct s_140fbd7e0_1 *a2);
void sub_140fbd960(struct s_140fbd960_0 *a1, struct s_140fbd960_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
