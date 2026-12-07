#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142397100_32 s_14018ce40_0

struct s_142397100_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142397100_0) == 32, "");

struct s_142397100_0;

uint64_t sub_142397100(struct s_142397100_0 *a1);

#ifdef __cplusplus
}
#endif
