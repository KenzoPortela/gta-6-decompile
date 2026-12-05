#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044d910_32 s_14001b020_1
#define s_14044d910_34 s_1401f73c0_34

struct s_14044d910_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d910_33) == 1096, "");

extern uint64_t g_149974c88;

int32_t sub_14044d8f0(uint32_t a1);
int32_t sub_14044d910(uint64_t a1);

#ifdef __cplusplus
}
#endif
