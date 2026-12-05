#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140874610_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874610_32) == 40, "");

extern uint64_t g_147bdfef0;
extern uint8_t g_147bdfef8[];

void *sub_140874610(uint32_t a1);

#ifdef __cplusplus
}
#endif
