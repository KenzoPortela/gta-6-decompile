#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cf44b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf44b0_0) == 34, "");

struct s_141cf44b0_0;

extern uint64_t g_1471b6350;

struct s_141cf44b0_0 *sub_141cf44b0(struct s_141cf44b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
