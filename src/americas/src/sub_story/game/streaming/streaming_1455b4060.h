#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b4060_32 s_140592410_0

struct s_1455b4060_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2508];
    uint64_t f0xaa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b4060_0) == 2732, "");

struct s_1455b4060_0;

extern uint64_t g_14999aa80;
extern uint32_t g_14999aa88;

void sub_1455b4060(struct s_1455b4060_0 *a1);

#ifdef __cplusplus
}
#endif
