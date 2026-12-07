#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141627880_0 s_140001440_32
#define s_141627880_32 s_140341d40_32

struct s_141627880_33 {
    uint8_t _pad_0x0[1136];
    uint64_t f0x470_64;
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627880_33) == 1152, "");

struct s_140001440_32;

void *sub_141627880(struct s_141627880_0 *a1);

#ifdef __cplusplus
}
#endif
