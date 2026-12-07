#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14165d660_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d660_32) == 24, "");

extern uint8_t g_148002878[];
extern uint32_t g_148002880;

uint64_t sub_14165d660(uint64_t a1);

#ifdef __cplusplus
}
#endif
