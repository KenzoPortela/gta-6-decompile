#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c807d0_32 s_14003d080_35
#define s_140c807d0_33 s_140067d10_33
#define s_140c807d0_34 s_1400027a0_34
#define s_140c807d0_35 s_14001cf20_0
#define s_140c807d0_36 s_140096f50_44

struct s_140c807d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5140];
    uint32_t f0x1424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c807d0_0) == 5160, "");

struct s_140c807d0_0;

extern uint64_t g_149dc5c28;

void sub_140c807d0(struct s_140c807d0_0 *a1);

#ifdef __cplusplus
}
#endif
