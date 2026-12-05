#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404d5640_33 s_140096250_33
#define s_1404d5710_0 s_14000c2f0_34

struct s_1404d5640_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[35];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d5640_32) == 64, "");

struct s_14000c2f0_34;

int8_t sub_1404d5640(uint32_t a1, uint128_t a2);
uint64_t sub_1404d56e0(uint32_t a1, uint32_t a2, float a3);
void sub_1404d5710(struct s_1404d5710_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
