#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14050b860_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b860_32) == 32, "");

extern uint64_t g_1474f7440;
extern uint32_t g_1474f7448;

void sub_14050b860(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
