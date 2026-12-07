#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbe3c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbe3c0_0) == 92, "");

struct s_141fbe3c0_0;

extern uint32_t g_147bc6848;

struct s_141fbe3c0_0 *sub_141fbe3c0(struct s_141fbe3c0_0 *a1);

#ifdef __cplusplus
}
#endif
