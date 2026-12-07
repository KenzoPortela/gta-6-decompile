#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dda110_0 s_1414d8820_16
#define s_143dda240_16 s_1414d8820_16
#define s_143dda240_32 s_1414d8820_16
#define s_143dda110_32 s_1400ca9a0_35
#define s_143dda110_33 s_1400ca9a0_35
#define s_143dda240_33 s_1400f68b0_32

struct s_143dda110_1 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[2];
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dda110_1) == 74, "");

struct s_1414d8820_16;
struct s_143dda110_1;

void sub_143dda110(struct s_143dda110_0 *a1, struct s_143dda110_1 *a2, uint32_t a3);
void sub_143dda240(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
