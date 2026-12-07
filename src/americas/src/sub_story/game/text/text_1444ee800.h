#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ee800_32 s_14000a5e0_32
#define s_1444ee800_33 s_1401774e0_35
#define s_1444ee800_34 s_14025d7f0_35
#define s_1444ee800_36 s_14003d350_38
#define s_1444ee800_37 s_1400019e0_34

struct s_1444ee800_35 {
    uint8_t _pad_0x0[872];
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[648];
    uint32_t f0x5f4_32;
    uint8_t _pad_0x5f8[28];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ee800_35) == 1560, "");

void sub_1444ee800(void *a1, uint8_t a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
