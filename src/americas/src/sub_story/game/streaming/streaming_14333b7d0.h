#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333b7d0_1 s_140001440_32
#define s_143452f30_0 s_1400016d0_33

struct s_14333b7d0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[10];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333b7d0_32) == 68, "");

struct s_140001440_32;
struct s_1400016d0_33;

void class_1463f9820__vf10(uint64_t a1, struct s_14333b7d0_1 *a2, struct s_143452f30_0 *a3);

#ifdef __cplusplus
}
#endif
