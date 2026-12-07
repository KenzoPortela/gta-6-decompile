#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419f1620_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1620_32) == 41, "");

extern uint64_t g_14a9e88a8;

int8_t sub_1419f1620(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
