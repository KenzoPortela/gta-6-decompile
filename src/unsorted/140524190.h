#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140524190_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140524190_32) == 16, "");

extern uint64_t g_148d3bd30;
extern uint8_t g_148d3bd48[];
extern uint32_t g_148d3bd50;

void sub_140524190(uint32_t a1);

#ifdef __cplusplus
}
#endif
