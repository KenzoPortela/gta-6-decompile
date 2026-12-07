#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a618e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a618e0_32) == 12, "");

extern uint8_t g_1475e6f00[];
extern uint32_t g_1475e6f40;
extern uint64_t g_1475e6f48;
extern uint64_t g_1475e6f50;
extern uint8_t g_1475e6f60[];
extern uint64_t g_1475e6f68;

void *sub_140a618e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
