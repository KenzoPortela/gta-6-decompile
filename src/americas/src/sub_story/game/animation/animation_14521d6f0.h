#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521d6f0_34 s_1400016d0_33
#define s_14521d6f0_38 s_140337500_0
#define s_14521d6f0_32 s_140051d40_34
#define s_14521d6f0_33 s_140001440_32
#define s_14521d6f0_35 s_14003d350_38
#define s_14521d6f0_36 s_14007cb10_16
#define s_14521d6f0_37 s_140040120_33
#define s_14521dbb0_32 s_1401a1ca0_37
#define s_144f412b0_0 s_1400016d0_33

struct s_14521d6f0_39 {
    uint8_t _pad_0x0[684];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    uint8_t _pad_0x2b0[12];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    uint8_t _pad_0x2c0[592];
    uint8_t f0x510_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521d6f0_39) == 1297, "");

struct s_1400016d0_33;

void sub_14521d6f0(struct s_144f412b0_0 *a1);
int32_t sub_14521dbb0(void *a1, int32_t a2, float a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7);
int32_t sub_14521dbf0(void *a1, int32_t a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
