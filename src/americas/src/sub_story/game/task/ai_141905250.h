#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141905250_1 s_140bf2610_0
#define s_141905250_33 s_140d2a850_2
#define s_141905250_32 s_140001550_33

struct s_141905250_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[5];
    uint16_t f0x6_16;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905250_34) == 16, "");

struct class_146627820;
struct s_140bf2610_0;

int32_t sub_141905250(struct class_146627820 *a1, struct s_141905250_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6);
int32_t sub_141905580(uint8_t a1);

#ifdef __cplusplus
}
#endif
