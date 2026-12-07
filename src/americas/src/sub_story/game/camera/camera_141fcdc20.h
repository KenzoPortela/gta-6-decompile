#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fcdc20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcdc20_32) == 160, "");

extern uint32_t g_147c1ccf0;
extern uint8_t g_147c1ccf4;
extern uint8_t g_147c1ccf5;

void sub_141fcdc20(void);

#ifdef __cplusplus
}
#endif
