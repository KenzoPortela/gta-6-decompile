#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143603250_0 s_1420373a0_0
#define s_143603250_36 s_1420373a0_34
#define s_1436031e0_1 s_1400095e0_32
#define s_143603250_34 s_140003fc0_36
#define s_143603250_35 s_140001830_35
#define s_143603250_37 s_140001340_32

struct s_143603250_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[138];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1760];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[124];
    uint8_t f0x804_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143603250_32) == 2053, "");
struct s_143603250_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143603250_33) == 88, "");

struct s_1400095e0_32;
struct s_1420373a0_0;

void sub_1436031e0(uint64_t a1, struct s_1436031e0_1 *a2);
int8_t sub_143603250(struct s_143603250_0 *a1);

#ifdef __cplusplus
}
#endif
