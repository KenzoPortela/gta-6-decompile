#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444dfce0_32 s_140001550_32
#define s_1444dfce0_34 s_1403131c0_33
#define s_1444dfce0_35 s_140003a10_33

struct s_1444dfce0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444dfce0_0) == 104, "");
#define s_1444dfce0_33 class_146628a10

struct s_1444dfce0_0;

void *sub_1444dfce0(struct s_1444dfce0_0 *a1);

#ifdef __cplusplus
}
#endif
