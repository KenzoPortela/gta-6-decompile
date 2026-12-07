#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143531a10_0 s_140ef0c00_0
#define s_143531a10_32 s_140001440_32
#define s_143531a10_34 s_140001000_33
#define s_143531a10_35 s_14048b700_50

struct s_143531a10_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143531a10_33) == 4296, "");

struct s_140ef0c00_0;

void sub_143531a10(struct s_143531a10_0 *a1);

#ifdef __cplusplus
}
#endif
