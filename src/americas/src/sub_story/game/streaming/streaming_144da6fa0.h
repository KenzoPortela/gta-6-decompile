#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e499c0_1 s_140034d40_0

struct s_144da6fa0_1 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6fa0_1) == 56, "");
struct s_144da6fa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6fa0_32) == 24, "");

struct s_144da6fa0_1;
struct s_140034d40_0;

uint64_t sub_144da6fa0(struct s_144e499c0_1 *a1, struct s_144da6fa0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
