#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c0560_1 s_1400554e0_0

struct s_1455c0560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[124];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c0560_0) == 156, "");

struct s_1455c0560_0;
struct s_1400554e0_0;

void sub_1455c0560(struct s_1455c0560_0 *a1, struct s_1455c0560_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
