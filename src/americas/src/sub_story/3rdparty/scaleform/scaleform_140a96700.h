#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a96700_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96700_32) == 48, "");

extern uint8_t g_1491ca0d0[];
extern uint8_t g_1491ca0d8[];

void *sub_140a96700(uint64_t a1);

#ifdef __cplusplus
}
#endif
