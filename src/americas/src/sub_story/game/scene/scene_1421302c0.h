#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421302c0_33 s_140070be0_0

struct s_1421302c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[30];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[22];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[3];
    uint8_t f0x9f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421302c0_0) == 160, "");
struct s_1421302c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421302c0_32) == 16, "");

struct s_1421302c0_0;

void sub_1421302c0(struct s_1421302c0_0 *a1);

#ifdef __cplusplus
}
#endif
