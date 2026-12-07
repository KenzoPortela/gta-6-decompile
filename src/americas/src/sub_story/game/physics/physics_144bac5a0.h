#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bac5a0_32 s_140001550_32
#define s_144bac5a0_33 s_1432326b0_36

struct s_144bac5a0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac5a0_0) == 120, "");

struct s_144bac5a0_0;

void *sub_144bac5a0(struct s_144bac5a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
