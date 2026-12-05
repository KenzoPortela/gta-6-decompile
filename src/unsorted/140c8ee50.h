#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c8ee50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[676];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8ee50_32) == 688, "");

extern uint64_t g_14ab3cd18;
extern uint32_t g_14ab3cd20;

void *sub_140c8ee50(uint32_t a1);

#ifdef __cplusplus
}
#endif
