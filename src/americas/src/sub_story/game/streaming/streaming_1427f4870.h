#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427f4870_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4870_32) == 24, "");

extern uint8_t g_1474f5a98[];
extern uint32_t g_1474f5aa0;

void sub_1427f4870(uint32_t a1);

#ifdef __cplusplus
}
#endif
