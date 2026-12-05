#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c8eea0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[196];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8eea0_32) == 208, "");

extern uint64_t g_14ab3cd00;
extern uint32_t g_14ab3cd08;

void *sub_140c8eea0(uint32_t a1);

#ifdef __cplusplus
}
#endif
