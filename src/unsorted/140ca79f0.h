#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca79f0_32 s_1409a3120_0

struct s_140ca79f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[304];
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[6];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca79f0_0) == 360, "");

struct s_140ca79f0_0;

void sub_140ca79f0(struct s_140ca79f0_0 *a1);

#ifdef __cplusplus
}
#endif
