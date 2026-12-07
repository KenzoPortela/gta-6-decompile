#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ba5c00_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5c00_1) == 72, "");
struct s_142ba5c00_16 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[200];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint64_t f0x13c_64;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[144];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[33];
    uint8_t f0x205_8;
    uint8_t f0x206_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5c00_16) == 519, "");
struct s_142ba5c00_32 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint8_t _pad_0x125[3];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint64_t f0x134_64;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[3];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t f0x168_8;
    uint8_t _pad_0x169[3];
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5c00_32) == 372, "");

struct s_142ba5c00_1;
struct s_142ba5c00_16;

struct s_142ba5c00_16 *sub_142ba5c00(void *a1, struct s_142ba5c00_1 *a2);

#ifdef __cplusplus
}
#endif
