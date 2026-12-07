#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141245e90_1 s_1400016d0_33
#define s_141245e90_34 s_1400028d0_0
#define s_141245e90_32 s_14012ac40_33
#define s_141246180_2 s_1400065c0_32

struct s_141245e90_3 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245e90_3) == 40, "");
struct s_141245e90_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245e90_33) == 12, "");
#define s_141245e90_0 class_1462e6510

#define s_141245e90_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_141245e90_3;
struct s_1400065c0_32;

extern uint32_t g_148765ad4;

float sub_141245e90(struct s_141245e90_0 *a1, struct s_141245e90_1 *a2, struct s_141246180_2 *a3, struct s_141245e90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
