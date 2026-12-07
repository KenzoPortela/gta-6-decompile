#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddcff0_0 s_1400016d0_33
#define s_140ddcff0_32 s_14006bfa0_0
#define s_140ddcff0_34 s_140066da0_32
#define s_140ddcff0_35 s_140066da0_32
#define s_140ddcff0_36 s_1402ca680_2

struct s_140ddcff0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[9];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcff0_33) == 28, "");

struct s_1400016d0_33;

extern uint8_t g_1499a7f25;

int8_t sub_140ddcff0(struct s_140ddcff0_0 *a1);

#ifdef __cplusplus
}
#endif
