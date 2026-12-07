#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ab710_32 s_1400016d0_33
#define s_1438ab710_34 s_140001440_32
#define s_1438ab710_37 s_140003c30_33

struct s_1438ab710_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ab710_33) == 2208, "");
struct s_1438ab710_35 {
    uint8_t _pad_0x0[12384];
    uint64_t f0x3060_64;
    uint8_t _pad_0x3068[8];
    uint64_t f0x3070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ab710_35) == 12408, "");
#define s_1438ab710_0 class_1463ca1c0
#define s_1438ab710_36 class_146628a10

struct class_146519000;

void sub_1438ab710(struct class_146519000 *a1);

#ifdef __cplusplus
}
#endif
