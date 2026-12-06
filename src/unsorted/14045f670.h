#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14045f670_0 s_14002fb50_0
#define s_14045f670_32 s_14045f670_16
#define s_144fc6090_0 s_1400044d0_16

struct s_14045f670_16 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045f670_16) == 4832, "");

struct s_14002fb50_0;
struct s_1400044d0_16;

void sub_14045f670(struct s_14045f670_0 *a1, struct s_144fc6090_0 *a2);

#ifdef __cplusplus
}
#endif
