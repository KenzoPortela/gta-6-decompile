#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409ddfe0_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[384];
    uint16_t f0x194_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ddfe0_0) == 406, "");
struct s_1409de270_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[20];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[20];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de270_0) == 76, "");

struct s_1409ddfe0_0;
struct s_1409de270_0;

int32_t sub_1409ddfe0(struct s_1409ddfe0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_1409de270(struct s_1409de270_0 *a1, uint128_t a2, void *a3, void *a4);
void *sub_1409de4a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
