#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c898d0_32 s_1400016d0_33
#define s_144c89b40_1 s_1400016d0_33
#define s_144c89be0_34 s_1400016d0_33
#define s_144c898d0_34 s_14023dde0_0
#define s_144c898d0_33 s_144c7fda0_33
#define s_144c89b40_32 s_144c898d0_33
#define s_144c89ad0_32 s_1400f9c40_32
#define s_144c89b40_33 s_1428c8120_33
#define s_144c89be0_32 s_140001550_32
#define s_144c89be0_33 s_14000e2a0_40
#define s_144c89be0_35 s_140003a10_33
#define s_144c89be0_36 s_140003fc0_33

struct s_144c89ad0_2 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[1688];
    uint64_t f0x7f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c89ad0_2) == 2040, "");
struct s_144c89be0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c89be0_1) == 276, "");
#define s_144c89b40_0 class_1466fff00

struct class_1466fff00;
struct s_144c89ad0_2;
struct s_1400016d0_33;
struct s_144c89be0_1;

void sub_144c89b40(struct class_1466fff00 *a1, struct s_144c89b40_1 *a2);

#ifdef __cplusplus
}
#endif
