#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c29200_32 s_140574d80_33
#define s_140c29200_34 s_140001440_32
#define s_140c29200_35 s_140026960_0
#define s_140c29630_32 s_14013b010_35
#define s_140c29630_33 s_1403520a0_34
#define s_140c29970_33 s_1400c0460_34

struct s_140c29200_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29200_33) == 1200, "");
struct s_140c29630_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[25321];
    uint8_t f0x62f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29630_34) == 25338, "");
struct s_140c29970_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29970_32) == 48, "");
#define s_140c29200_0 class_14653e240
#define s_140c29630_0 class_14653e240
#define s_140c29970_0 class_14653e240

struct class_14653e240;
#define s_140c29970_0 class_14653e240
struct class_14653e240;

extern uint8_t g_1492dd504[];
extern uint8_t g_1492dd508[];
extern uint8_t g_1492dd50c[];
extern uint8_t g_1492dd510[];
extern uint8_t g_1492dd514[];
extern uint8_t g_1492dd518[];

void sub_140c29200(struct class_14653e240 *a1, uint128_t a2);
void sub_140c29630(struct class_14653e240 *a1);
int8_t sub_140c29970(struct s_140c29970_0 *a1);

#ifdef __cplusplus
}
#endif
