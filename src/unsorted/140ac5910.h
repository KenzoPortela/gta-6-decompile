#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac5910_34 s_1400016d0_33
#define s_140ac5910_32 s_1401457e0_35
#define s_140ac5910_33 s_140001440_32

struct s_140ac5910_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[65];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[94];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5910_0) == 272, "");
struct s_140ac5910_36 {
    uint8_t _pad_0x0[266];
    uint16_t f0x10a_16;
    uint16_t f0x10c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5910_36) == 270, "");
#define s_140ac5910_35 class_1463e5de0

struct s_140ac5910_0;

void sub_140ac5910(struct s_140ac5910_0 *a1);

#ifdef __cplusplus
}
#endif
