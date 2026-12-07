#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b7d60_0 s_140014c20_0
#define s_1456b7d60_32 s_140001440_34
#define s_1456b7d60_34 s_140003730_35

struct s_1456b7d60_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b7d60_33) == 172, "");
struct s_1456b7d60_35 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[1048];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
    uint8_t _pad_0x760[2667];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b7d60_35) == 4556, "");
#define s_1456b7d60_36 class_1461fb4c0

struct s_140014c20_0;

void sub_1456b7d60(struct s_1456b7d60_0 *a1);

#ifdef __cplusplus
}
#endif
