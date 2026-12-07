#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006c4f0_0 s_14006bfa0_0

struct s_14006be10_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006be10_32) == 104, "");

struct s_14006bfa0_0;

void *sub_14006be10(struct s_14006c4f0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
