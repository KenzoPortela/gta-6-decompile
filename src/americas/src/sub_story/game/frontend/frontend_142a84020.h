#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a84020_0 s_142a82f80_0

struct s_142a84020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a84020_32) == 16, "");

struct s_142a82f80_0;

uint64_t sub_142a84020(struct s_142a84020_0 *a1);

#ifdef __cplusplus
}
#endif
