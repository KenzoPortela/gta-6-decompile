#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141207fc0_32 s_1400095a0_32
#define s_141207fc0_34 s_140001440_34
#define s_141207fc0_35 s_1400019e0_34

struct s_141207fc0_33 {
    uint8_t _pad_0x0[1018];
    uint8_t f0x3fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207fc0_33) == 1019, "");
struct s_141208100_0 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[1552];
    uint32_t f0x678_32;
    union { uint32_t f0x67c_32; float f0x67c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141208100_0) == 1664, "");

struct s_141208100_0;

extern uint32_t g_1480129d0;

void sub_141207fc0(void);
__regs_t sub_141208100(struct s_141208100_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
