#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255c9a0_32 s_140007210_32
#define s_14255c9a0_33 s_140001440_32

struct s_14255c9a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[176];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c9a0_0) == 240, "");
struct s_14255c9a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c9a0_34) == 56, "");
struct s_14255c9a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c9a0_35) == 24, "");

struct s_14255c9a0_0;

uint64_t sub_14255c9a0(struct s_14255c9a0_0 *a1);

#ifdef __cplusplus
}
#endif
