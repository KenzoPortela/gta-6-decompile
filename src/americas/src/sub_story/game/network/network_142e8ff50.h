#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e8ff50_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8ff50_32) == 16, "");

extern uint64_t g_147ed0cc0;
extern uint32_t g_147ed0cc8;

int32_t sub_142e8ff50(uint32_t a1);

#ifdef __cplusplus
}
#endif
