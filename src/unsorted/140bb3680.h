#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb3680_1 s_1404347e0_34

struct s_140bb3680_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3680_0) == 112, "");

struct s_140bb3680_0;
struct s_1404347e0_34;

uint64_t sub_140bb3680(struct s_140bb3680_0 *a1, struct s_140bb3680_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
