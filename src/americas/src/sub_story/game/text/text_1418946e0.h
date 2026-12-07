#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418946e0_1 s_140001440_32
#define s_1418946e0_32 s_1405d1950_33
#define s_141894740_0 s_140123730_33
#define s_141894800_0 s_141894740_0
#define s_141894860_0 s_141894740_0

struct s_141894740_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894740_2) == 29, "");
struct s_141894740_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894740_32) == 35, "");
struct s_141894860_32 {
    uint8_t _pad_0x0[31];
    uint32_t f0x1f_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894860_32) == 35, "");

struct s_140001440_32;
struct s_140123730_33;
struct s_141894740_2;
struct s_140123730_33;
struct s_140123730_33;

extern uint8_t g_149e40b6c[];

void sub_1418946e0(uint32_t a1, struct s_1418946e0_1 *a2);
void sub_141894740(struct s_141894740_0 *a1, uint32_t a2, struct s_141894740_2 *a3);
void *sub_1418947d0(void *a1, uint16_t a2, uint32_t a3);
void *sub_141894800(struct s_141894800_0 *a1);
void sub_141894860(struct s_141894860_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
