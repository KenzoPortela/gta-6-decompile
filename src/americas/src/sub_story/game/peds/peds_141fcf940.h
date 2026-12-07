#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcf940_16 s_1403bbe30_32
#define s_141fcf940_32 s_141fcf810_32

struct s_141fcf940_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[30];
    uint16_t f0x76_16;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcf940_2) == 126, "");

struct s_1403bbe30_32;
struct s_141fcf940_2;

struct s_141fcf940_16 *sub_141fcf940(void *a1, uint64_t a2, struct s_141fcf940_2 *a3);

#ifdef __cplusplus
}
#endif
