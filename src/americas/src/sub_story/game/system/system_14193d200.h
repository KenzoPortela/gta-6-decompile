#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193d280_32 s_1400016d0_33
#define s_14193d200_32 s_14193d200_16
#define s_14193d280_33 s_14001a900_38

struct s_14193d200_16 {
    uint8_t _pad_0x0[69];
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d200_16) == 70, "");
struct s_14193d280_34 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d280_34) == 68, "");
#define s_14193d200_0 class_1461f8040
#define s_14193d280_0 class_1461f8040

#define s_14193d200_0 class_1461f8040
struct class_1461f8040;
#define s_14193d280_0 class_1461f8040
struct class_1461f8040;
#define s_144e25a70_0 class_146208640
struct class_146208640;

void sub_14193d200(struct s_14193d200_0 *a1, struct s_144e25a70_0 *a2, uint16_t a3, uint128_t a4);
void sub_14193d280(struct s_14193d280_0 *a1, uint16_t a2, float a3);

#ifdef __cplusplus
}
#endif
