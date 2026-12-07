#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aca120_32 s_140001550_33

struct s_140aca120_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca120_1) == 42, "");
struct s_140aca240_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca240_2) == 20, "");
struct s_140aca240_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca240_3) == 16, "");

struct s_140aca120_1;
struct s_140aca240_2;
struct s_140aca240_3;

void sub_140aca120(uint128_t a1, struct s_140aca120_1 *a2);
int32_t sub_140aca1d0(float a1, void *a2, uint16_t a3);
__regs_t sub_140aca240(uint128_t a1, uint32_t a2, struct s_140aca240_2 *a3, struct s_140aca240_3 *a4, uint64_t a5, uint64_t a6);
float sub_140aca380(uint128_t a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
