#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c14c80_33 s_1400016d0_33
#define s_140c14c80_32 s_14046f480_0
#define s_140c14c80_35 s_140b9b700_32
#define s_140c14c80_36 s_140014c20_0

struct s_140c14c80_1 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[42];
    uint8_t f0x146_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14c80_1) == 327, "");
struct s_140c14c80_34 {
    uint8_t _pad_0x0[1026];
    uint16_t f0x402_16;
    uint8_t _pad_0x404[6416];
    uint8_t f0x1d14_8;
    uint8_t _pad_0x1d15[3011];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[176];
    uint32_t f0x2990_32;
    uint8_t _pad_0x2994[716];
    uint64_t f0x2c60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14c80_34) == 11368, "");
#define s_140c14c80_0 class_1463c6ea0

struct class_1463c6ea0;
struct s_140c14c80_1;

void sub_140c14c80(struct class_1463c6ea0 *a1, struct s_140c14c80_1 *a2);

#ifdef __cplusplus
}
#endif
