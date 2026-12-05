#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403aa910_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa910_0) == 92, "");

struct s_1403aa910_0;

extern uint64_t g_1498fb520;
extern uint8_t g_1498fb558[];
extern uint32_t g_1498fb55c;
extern uint32_t g_1498fb560;
extern uint8_t g_1498fb568[];
extern uint64_t g_1498fb570;
extern uint64_t g_1498fb5e8;
extern uint8_t g_1498fb620[];
extern uint32_t g_1498fb624;
extern uint32_t g_1498fb628;
extern uint8_t g_1498fb630[];
extern uint64_t g_1498fb638;

void sub_1403aa910(struct s_1403aa910_0 *a1);
uint64_t sub_1403aa9a0(uint32_t a1);
uint64_t sub_1403aaa60(uint32_t a1);

#ifdef __cplusplus
}
#endif
