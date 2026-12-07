#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14128d6d0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128d6d0_0) == 40, "");
#define s_14128d600_32 class_146628a10

struct s_14128d6d0_0;

extern uint64_t g_14875e2a0;

void sub_14128d600(struct s_14128d6d0_0 *a1);
void sub_14128d6d0(struct s_14128d6d0_0 *a1);

#ifdef __cplusplus
}
#endif
