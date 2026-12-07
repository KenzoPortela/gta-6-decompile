#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d8baf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8baf0_32) == 40, "");

extern uint64_t g_1492dfbe8;
extern uint8_t g_1492dfbf0;

void sub_141d8baf0(void);

#ifdef __cplusplus
}
#endif
