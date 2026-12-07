#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037d3c0_32 s_140001440_34

struct s_14037d3c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d3c0_0) == 212, "");

struct s_14037d3c0_0;

extern uint32_t g_14a943d08;

float sub_14037d3c0(struct s_14037d3c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
