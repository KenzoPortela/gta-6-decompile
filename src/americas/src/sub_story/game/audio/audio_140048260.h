#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140048260_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048260_32) == 24, "");

extern uint8_t g_14a9e88f0[];
extern uint32_t g_14a9e88f8;

void *sub_140048260(uint32_t a1);

#ifdef __cplusplus
}
#endif
