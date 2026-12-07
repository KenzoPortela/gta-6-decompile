#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420acb90_0 s_140059e60_0
#define s_1420acb90_32 s_1420acb90_16

struct s_1420acb90_16 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420acb90_16) == 88, "");

struct s_140059e60_0;

void sub_1420acb90(struct s_1420acb90_0 *a1);

#ifdef __cplusplus
}
#endif
