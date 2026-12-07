#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208b540_33 s_1400d1530_41

struct s_14208b540_32 {
    uint8_t _pad_0x0[4648];
    union { uint32_t f0x1228_32; float f0x1228_f32; };
    uint8_t _pad_0x122c[480];
    union { uint32_t f0x140c_32; float f0x140c_f32; };
    union { uint32_t f0x1410_32; float f0x1410_f32; };
    uint8_t _pad_0x1414[8];
    uint32_t f0x141c_32;
    uint32_t f0x1420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208b540_32) == 5156, "");
#define s_14208b540_0 class_14653e240

#define s_14208b540_0 class_14653e240
struct class_14653e240;

uint64_t sub_14208b540(struct s_14208b540_0 *a1, float a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
