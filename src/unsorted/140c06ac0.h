#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c06ac0_2 s_1400095e0_32
#define s_140c06ac0_3 s_1400095e0_32

struct s_140c06ac0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c06ac0_0) == 160, "");

struct s_140c06ac0_0;
struct s_1400095e0_32;
struct s_1400095e0_32;

struct s_140c06ac0_0 *sub_140c06ac0(struct s_140c06ac0_0 *a1, uint32_t a2, struct s_140c06ac0_2 *a3, struct s_140c06ac0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
