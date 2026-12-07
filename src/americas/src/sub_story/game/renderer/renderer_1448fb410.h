#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448fb410_0 s_14036ec40_0

struct s_1448fb410_32 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    union { uint32_t f0x274_32; float f0x274_f32; };
    union { uint32_t f0x278_32; float f0x278_f32; };
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    union { uint32_t f0x280_32; float f0x280_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fb410_32) == 644, "");

struct class_146698380;
struct class_14669a4c0;

void sub_1448fb410(struct class_146698380 *a1, struct class_14669a4c0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
