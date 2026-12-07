#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc5b90_34 s_140007210_32

struct s_144fc5b90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5b90_32) == 98, "");
struct s_144fc5b90_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5b90_33) == 16, "");

uint64_t class_146719230__vf63(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
