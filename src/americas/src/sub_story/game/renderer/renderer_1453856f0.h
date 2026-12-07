#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453856f0_0 s_1420a21e0_0
#define s_1453856f0_32 s_140006000_32

struct s_1453856f0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453856f0_2) == 64, "");

struct s_1420a21e0_0;
struct s_1453856f0_2;

struct s_1453856f0_0 *sub_1453856f0(struct s_1453856f0_0 *a1, void *a2, struct s_1453856f0_2 *a3);

#ifdef __cplusplus
}
#endif
