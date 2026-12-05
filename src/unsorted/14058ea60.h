#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14058ea60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058ea60_32) == 24, "");

extern uint8_t g_148766b90[];
extern uint32_t g_148766b98;
extern uint32_t g_148766ba0;
extern uint8_t g_148766ba7;

void *sub_14058ea60(uint32_t a1);

#ifdef __cplusplus
}
#endif
