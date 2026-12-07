#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f4b40_32 s_140001440_32
#define s_1402a6520_1 s_14007c4d0_32

struct s_1420f4b40_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f4b40_33) == 2224, "");

struct s_14007c4d0_32;

void sub_1420f4b40(struct s_1402a6520_1 *a1);

#ifdef __cplusplus
}
#endif
