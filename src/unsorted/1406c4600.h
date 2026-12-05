#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406c4600_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c4600_32) == 24, "");

extern uint64_t g_14abcd8c8;
extern uint8_t g_14abcd8d0[];
extern uint16_t g_14abcd8d2;
extern uint64_t g_14abcd8d8;

void sub_1406c4600(uint32_t a1);

#ifdef __cplusplus
}
#endif
