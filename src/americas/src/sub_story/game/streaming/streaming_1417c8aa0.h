#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c8ab0_32 s_140001550_32
#define s_1417c8ab0_33 s_140003a10_33
#define s_1417c8ab0_34 s_140003fc0_33

struct s_1417c8ab0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8ab0_0) == 76, "");

struct s_1417c8ab0_0;

void sub_1417c8aa0(uint64_t a1, struct s_1417c8ab0_0 *a2);
struct s_1417c8ab0_0 *sub_1417c8ab0(struct s_1417c8ab0_0 *a1);

#ifdef __cplusplus
}
#endif
