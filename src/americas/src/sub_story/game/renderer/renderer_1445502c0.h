#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445502c0_32 s_140001440_34
#define s_144550450_0 s_140144f40_34

struct s_1445502c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445502c0_0) == 24, "");
struct s_144550460_0 {
    uint8_t _pad_0x0[225];
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[2];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144550460_0) == 232, "");

struct s_1445502c0_0;
struct s_140144f40_34;
struct s_144550460_0;

__regs_t sub_1445502c0(struct s_1445502c0_0 *a1);
void sub_1445503f0(struct s_144550450_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4);
void sub_144550450(struct s_144550450_0 *a1, uint8_t a2);
void sub_144550460(struct s_144550460_0 *a1, uint8_t a2, float a3);

#ifdef __cplusplus
}
#endif
