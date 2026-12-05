#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e3090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3090_0) == 312, "");
struct s_1403e3090_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[280];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3090_32) == 312, "");

struct s_1403e3090_0;

extern uint64_t g_14760e898;
extern uint64_t g_14763b238;
extern uint8_t g_14a952390[];
extern uint32_t g_14a952398;

void sub_1403e3090(struct s_1403e3090_0 *a1);

#ifdef __cplusplus
}
#endif
