#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438cfc40_1 s_1402735c0_35
#define s_1438cfc40_32 s_140001440_34

struct s_1438cfc40_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cfc40_33) == 96, "");
#define s_1438cfc40_0 class_14651a0e0

#define s_1438cfc40_0 class_14651a0e0
struct class_14651a0e0;
struct s_1402735c0_35;

void sub_1438cfc40(struct s_1438cfc40_0 *a1, struct s_1438cfc40_1 *a2);

#ifdef __cplusplus
}
#endif
