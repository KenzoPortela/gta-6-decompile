#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140691060_32 s_1403b90b0_1

struct s_140691060_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140691060_0) == 68, "");

struct s_140691060_0;

extern uint64_t g_149e48a60;

int8_t sub_140691060(struct s_140691060_0 *a1);

#ifdef __cplusplus
}
#endif
