#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ffea0_34 s_14041fc70_0

struct s_1409ffea0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ffea0_0) == 132, "");
struct s_1409ffea0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[256];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ffea0_32) == 312, "");
struct s_1409ffea0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ffea0_33) == 168, "");

struct s_1409ffea0_0;

void sub_1409ffea0(struct s_1409ffea0_0 *a1);

#ifdef __cplusplus
}
#endif
