#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb67b0_32 s_140006c10_32

struct s_141bb67b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[216];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb67b0_0) == 240, "");

struct class_1461fd4e0;

void sub_141bb67b0(struct class_1461fd4e0 *a1);

#ifdef __cplusplus
}
#endif
