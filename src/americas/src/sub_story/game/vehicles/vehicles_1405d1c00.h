#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d1c00_32 s_140001550_32
#define s_1405d1c00_33 s_140003a10_33
#define s_1405d1c00_34 s_140003340_34
#define s_1405d1c00_35 s_140066080_33

struct s_1405d1c00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1c00_0) == 72, "");
struct s_1405d1c00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1c00_1) == 76, "");

struct s_1405d1c00_0;
struct s_1405d1c00_1;

void sub_1405d1c00(struct s_1405d1c00_0 *a1, struct s_1405d1c00_1 *a2);

#ifdef __cplusplus
}
#endif
