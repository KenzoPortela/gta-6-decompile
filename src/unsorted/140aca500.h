#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aca500_0 s_140031a00_35
#define s_140aca940_1 s_140aca500_1

struct s_140aca500_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca500_1) == 33, "");

struct s_140031a00_35;
struct s_140aca500_1;
struct s_140aca500_1;

int32_t sub_140aca500(struct s_140aca500_0 *a1, struct s_140aca500_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);
uint128_t sub_140aca940(void *a1, struct s_140aca940_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
