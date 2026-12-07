#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093e020_0 s_1400016d0_33
#define s_14093e020_33 s_140001000_32

struct s_14093e020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e020_32) == 44, "");

struct s_1400016d0_33;

extern uint64_t g_14ab72ee8;
extern uint16_t g_14ab72ef0;

void *sub_14093e020(struct s_14093e020_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
