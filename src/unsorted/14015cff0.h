#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015cff0_33 s_140151770_33
#define s_14015cff0_34 s_14001b020_1

struct s_14015cff0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015cff0_0) == 16, "");
struct s_14015cff0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015cff0_32) == 256, "");

struct s_14015cff0_0;

extern uint64_t g_1499aaed8;

void sub_14015cff0(struct s_14015cff0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
