#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d2260_0 s_140006410_0

struct s_141140df0_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[45];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140df0_0) == 88, "");

struct s_141140df0_0;
struct s_140006410_0;

void sub_141140de0(struct s_141140df0_0 *a1, struct s_1451d2260_0 *a2);
void sub_141140df0(struct s_141140df0_0 *a1, struct s_1451d2260_0 *a2);

#ifdef __cplusplus
}
#endif
