#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14028a750_0 s_1400016d0_33
#define s_14028a750_35 s_1400016d0_33
#define s_14028a750_37 s_14002cd70_0
#define s_14028a750_33 s_14006a130_0
#define s_14028a750_34 s_14025d7f0_36
#define s_14028a750_36 s_1400778c0_32

struct s_14028a750_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1300];
    uint32_t f0x594_32;
    uint8_t _pad_0x598[48];
    uint8_t f0x5c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a750_32) == 1481, "");

struct s_1400016d0_33;

int8_t sub_14028a750(struct s_14028a750_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
