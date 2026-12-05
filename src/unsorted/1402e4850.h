#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e4850_34 s_1400525e0_35
#define s_1402e4850_33 s_140014650_34
#define s_1402e4850_35 s_140014650_34

struct s_1402e4850_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[176];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[280];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[100];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t f0x28c_8;
    uint8_t f0x28d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4850_0) == 654, "");
struct s_1402e4850_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4850_1) == 72, "");
struct s_1402e4850_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4850_32) == 136, "");

struct s_1402e4850_0;
struct s_1402e4850_1;

void sub_1402e4850(struct s_1402e4850_0 *a1, struct s_1402e4850_1 *a2);

#ifdef __cplusplus
}
#endif
