#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402ab5e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab5e0_0) == 17, "");

struct s_1402ab5e0_0;

extern uint8_t g_1487a1150[];
extern uint8_t g_1487a3980[];
extern uint32_t g_1487a3984;
extern uint8_t g_1487a3990[];
extern uint8_t g_1487a39a0[];

void sub_1402ab5e0(struct s_1402ab5e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
