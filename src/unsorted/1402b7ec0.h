#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402b7ec0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[22];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7ec0_1) == 32, "");

struct s_1402b7ec0_1;

extern uint64_t g_147bc7f68;
extern uint64_t g_147bc7f80;
extern uint64_t g_147bc7fc0;

int32_t sub_1402b7ec0(uint32_t a1, struct s_1402b7ec0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
