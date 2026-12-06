#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140215f30_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140215f30_0) == 320, "");
struct s_140215f30_1 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[83];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[332];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[40];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140215f30_1) == 496, "");
struct s_140215f30_32 {
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140215f30_32) == 1008, "");

struct s_140215f30_0;
struct s_140215f30_1;

int32_t class_1466cad90__vf1_off256(struct s_140215f30_0 *a1, struct s_140215f30_1 *a2);

#ifdef __cplusplus
}
#endif
