#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e1500_33 s_140068c00_35
#define s_1403e1500_34 s_140052c00_37
#define s_1403e1500_35 s_1400778c0_32

struct s_1403e1500_32 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1500_32) == 208, "");

extern uint64_t g_149ae9950;

void sub_1403e1500(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
