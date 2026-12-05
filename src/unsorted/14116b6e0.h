#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14116b6e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[14];
    uint64_t f0x9e_64;
    uint8_t _pad_0xa6[2];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[24];
    uint64_t f0xc4_64;
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[3];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[37];
    uint8_t f0x111_8;
    uint8_t f0x112_8;
    uint32_t f0x113_32;
    uint8_t _pad_0x117[33];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[28];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[52];
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[1];
    uint16_t f0x1a3_16;
    uint8_t f0x1a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116b6e0_0) == 422, "");

struct s_14116b6e0_0;

struct s_14116b6e0_0 *sub_14116b6e0(struct s_14116b6e0_0 *a1);

#ifdef __cplusplus
}
#endif
