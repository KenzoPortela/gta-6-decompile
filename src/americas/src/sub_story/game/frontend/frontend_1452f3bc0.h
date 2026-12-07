#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f3bc0_0 s_140f740a0_46

struct s_1452f3bc0_1 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f3bc0_1) == 268, "");

struct s_140f740a0_46;
struct s_1452f3bc0_1;

void sub_1452f3bc0(struct s_1452f3bc0_0 *a1, struct s_1452f3bc0_1 *a2);

#ifdef __cplusplus
}
#endif
