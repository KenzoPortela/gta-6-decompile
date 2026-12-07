#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402a23d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_32) == 56, "");

extern uint64_t g_14abbdf18;
extern uint32_t g_14abbdf24;
extern uint64_t g_14abbdf98;
extern uint64_t g_14abbdfa8;
extern uint32_t g_14abbdfb0;

void *sub_1402a23d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
