#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140eca500_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eca500_32) == 16, "");

extern uint8_t g_14a9d6368[];
extern uint32_t g_14a9d6370;
extern uint64_t g_14a9d7548;

void *sub_140eca500(uint32_t a1);

#ifdef __cplusplus
}
#endif
