#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0ea0_0 s_140086830_43

struct s_1400f0ea0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0ea0_32) == 16, "");

struct s_140086830_43;

extern uint64_t g_146ddffe8;

uint64_t sub_1400f0ea0(struct s_1400f0ea0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
