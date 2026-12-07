#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14031ff10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ff10_0) == 48, "");

struct s_14031ff10_0;

extern uint64_t g_149ab3b30;
extern uint64_t g_149ab3b38;

void *sub_14031ff10(struct s_14031ff10_0 *a1);

#ifdef __cplusplus
}
#endif
