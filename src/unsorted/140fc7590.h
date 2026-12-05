#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc7590_32 s_140001550_32
#define s_140fc7590_33 s_140003a10_33
#define s_140fc7590_34 s_140003fc0_33
#define s_140fc7590_35 s_140003a10_33
#define s_140fc7590_36 s_140003a10_33
#define s_140fc7590_37 s_140003a10_33
#define s_140fc7590_38 s_140003a10_33

struct s_140fc7590_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[48];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[3];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc7590_0) == 248, "");

struct s_140fc7590_0;

extern const v256_t g_14615ff80;

struct s_140fc7590_0 *sub_140fc7590(struct s_140fc7590_0 *a1);

#ifdef __cplusplus
}
#endif
