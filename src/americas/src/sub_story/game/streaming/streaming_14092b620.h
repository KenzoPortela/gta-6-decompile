#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092b620_1 s_1400016d0_33
#define s_14092b620_0 s_1405b0910_0
#define s_14092b620_2 s_1405ab720_41
#define s_14092b620_32 s_140001440_34
#define s_14092b620_34 s_1404db220_41
#define s_14092b620_35 s_140001440_34

struct s_14092b620_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b620_33) == 72, "");
struct s_14092b620_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b620_36) == 72, "");
struct s_14092b620_37 {
    uint8_t _pad_0x0[228];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[8];
    uint16_t f0xee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b620_37) == 240, "");

struct s_1405b0910_0;
struct s_1400016d0_33;
struct s_1405ab720_41;

extern const uint8_t g_1461719b0[];

void sub_14092b620(struct s_14092b620_0 *a1, struct s_14092b620_1 *a2, struct s_14092b620_2 *a3);

#ifdef __cplusplus
}
#endif
