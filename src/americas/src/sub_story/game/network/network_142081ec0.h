#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142081ec0_32 s_140001440_32
#define s_142081ec0_33 s_140703c50_48

struct s_142081ec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142081ec0_0) == 88, "");
struct s_142081ec0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[308];
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142081ec0_34) == 329, "");

struct s_142081ec0_0;

void sub_142081ec0(struct s_142081ec0_0 *a1);

#ifdef __cplusplus
}
#endif
