#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428ebe20_0 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[568];
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ebe20_0) == 996, "");

struct s_1428ebe20_0;

extern uint32_t g_149aa5484;
extern uint8_t g_149aa5488[];
extern uint8_t g_149aa5494[];
extern uint32_t g_149aa549c;
extern uint8_t g_149aa54a0[];
extern uint32_t g_149aa54a4;
extern uint8_t g_149aa54a8[];
extern uint8_t g_149aa54b4[];
extern uint32_t g_149aa54bc;
extern uint32_t g_14ab49a50;
extern uint8_t g_14ab49a54[];
extern v128_t g_14ab49a58;
extern uint32_t g_14ab49a5c;
extern v128_t g_14ab49a60;
extern v128_t g_14ab49a6c;
extern uint32_t g_14ab49a74;
extern v128_t g_14ab49a7c;
extern uint32_t g_14ab49a80;
extern v128_t g_14ab49a84;
extern v128_t g_14ab49a90;

void sub_1428ebe20(struct s_1428ebe20_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
