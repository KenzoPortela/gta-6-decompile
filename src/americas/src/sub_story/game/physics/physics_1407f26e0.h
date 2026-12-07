#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f26e0_33 s_14004a9e0_33
#define s_1407f26e0_34 s_140003a10_33

struct s_1407f26e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26e0_32) == 64, "");

extern uint64_t g_146c48398;

void *sub_1407f26e0(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
