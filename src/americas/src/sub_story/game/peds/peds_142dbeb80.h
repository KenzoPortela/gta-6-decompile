#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbeb80_32 s_140001440_32
#define s_14121cce0_0 s_1406e4350_32

struct s_142dbeb80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbeb80_0) == 16, "");

struct s_1406e4350_32;
struct s_142dbeb80_0;

struct s_14121cce0_0 *sub_142dbeb80(struct s_142dbeb80_0 *a1);

#ifdef __cplusplus
}
#endif
