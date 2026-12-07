#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143390840_16 s_140070be0_32
#define s_143390840_32 s_140070be0_32

struct s_143390840_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[56];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[16];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143390840_0) == 145, "");

struct s_143390840_0;

void sub_143390840(struct s_143390840_0 *a1);

#ifdef __cplusplus
}
#endif
