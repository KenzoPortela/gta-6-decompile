#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021a940_0 s_14007b980_0
#define s_14021a940_3 s_14021a460_3
#define s_14021a940_32 s_140001550_32
#define s_14021a940_33 s_140003a10_33
#define s_14021a460_3 s_140005030_32

struct s_14021a940_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021a940_1) == 128, "");

struct s_14007b980_0;
struct s_14021a940_1;
struct s_140005030_32;

void sub_14021a940(struct s_14021a940_0 *a1, struct s_14021a940_1 *a2, uint64_t a3, struct s_14021a940_3 *a4);

#ifdef __cplusplus
}
#endif
