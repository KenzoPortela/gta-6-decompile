#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14211a220_1 s_140baee70_34

struct s_14211a220_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[272];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[72];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211a220_0) == 408, "");

struct s_14211a220_0;
struct s_140baee70_34;

void sub_14211a220(struct s_14211a220_0 *a1, struct s_14211a220_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
