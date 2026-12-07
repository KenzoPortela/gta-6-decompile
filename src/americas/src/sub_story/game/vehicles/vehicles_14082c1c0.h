#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082c300_0 s_14082c1c0_0
#define s_14082c1c0_32 s_140025f40_2
#define s_14082c300_32 s_14082c1c0_32

struct s_14082c1c0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c1c0_0) == 32, "");

struct s_14082c1c0_0;
struct s_14082c1c0_0;

uint128_t sub_14082c1c0(struct s_14082c1c0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4);
float sub_14082c250(void *a1, uint16_t a2, float a3, int32_t a4);
float sub_14082c300(struct s_14082c300_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
