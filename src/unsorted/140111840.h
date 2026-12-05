#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140111840_1 s_14002cd70_0
#define s_140111840_0 s_140003fc0_36

struct s_140111840_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t f0x96_8;
    uint16_t f0x97_16;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111840_32) == 154, "");
struct s_140111840_33 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111840_33) == 216, "");

struct s_140003fc0_36;
struct s_14002cd70_0;

void sub_140111840(struct s_140111840_0 *a1, struct s_140111840_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
