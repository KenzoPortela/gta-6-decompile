#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf8030_2 s_140118050_0
#define s_140cf8030_3 s_140005a50_0

struct s_140cf8030_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8030_1) == 60, "");

struct s_140cf8030_1;
struct s_140118050_0;
struct s_140005a50_0;

uint128_t sub_140cf8030(void *a1, struct s_140cf8030_1 *a2, struct s_140cf8030_2 *a3, struct s_140cf8030_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
