#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457cb3e0_32 s_140001440_32
#define s_1457cb3e0_34 s_14004a9e0_33

struct s_1457cb3e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[1912];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457cb3e0_33) == 2016, "");

struct class_146358720;
struct s_14004dc20_0;
struct s_14184e430_0;
#define s_14184e430_1 class_1463b7340
struct class_1463b7340;

int8_t sub_1457cb480(uint64_t a1, struct s_14184e430_0 *a2, struct s_14184e430_1 *a3);

#ifdef __cplusplus
}
#endif
