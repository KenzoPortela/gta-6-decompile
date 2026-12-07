#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400087f0_32 s_1400087f0_1

struct s_1400087f0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400087f0_1) == 40, "");

struct s_1400087f0_1;

extern uint8_t g_14764bfd0[];
extern uint64_t g_14764c068;
extern uint32_t g_14764c0b4;
extern uint32_t g_14764c290;
extern uint64_t g_14764c298;
extern uint64_t g_149e50650;
extern v128_t g_14aa3f780;

void sub_1400087f0(void *a1, struct s_1400087f0_1 *a2);

#ifdef __cplusplus
}
#endif
