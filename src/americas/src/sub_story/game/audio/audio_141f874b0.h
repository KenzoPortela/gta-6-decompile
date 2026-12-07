#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f874b0_0 s_1400016d0_33
#define s_141f874b0_33 s_140003730_35
#define s_141f874b0_34 s_140001440_34
#define s_141f874b0_35 s_140003730_35

struct s_141f874b0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f874b0_32) == 184, "");

struct s_1400016d0_33;

int32_t sub_141f874b0(struct s_141f874b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
