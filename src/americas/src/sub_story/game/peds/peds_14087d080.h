#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087d080_33 s_140151770_33
#define s_14087d080_34 s_14001b020_1

struct s_14087d080_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087d080_0) == 16, "");
struct s_14087d080_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087d080_32) == 72, "");

struct s_14087d080_0;

extern uint64_t g_149974928;

void sub_14087d080(struct s_14087d080_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
