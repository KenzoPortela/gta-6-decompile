#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402898c0_0 s_1400016d0_33
#define s_1402898c0_33 s_1400016d0_33
#define s_1402898c0_36 s_14002cd70_0
#define s_1402898c0_34 s_1401e0b30_0
#define s_1402898c0_35 s_1400778c0_32
#define s_1402898c0_38 s_140003c30_33

struct s_1402898c0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[2032];
    uint8_t f0xef8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402898c0_32) == 3833, "");
#define s_1402898c0_37 class_1463e5de0

struct s_1400016d0_33;

extern const uint8_t g_146172900[];
extern uint32_t g_14a4a77a0;

int8_t sub_1402898c0(struct s_1402898c0_0 *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
