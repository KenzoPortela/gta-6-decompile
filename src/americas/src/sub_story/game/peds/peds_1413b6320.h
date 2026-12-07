#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413b6320_0 {
    uint8_t _pad_0x0[584];
    uint8_t f0x248_8;
    uint8_t _pad_0x249[87];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[180];
    union { uint32_t f0x35c_32; float f0x35c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b6320_0) == 864, "");
#define s_1413b6320_1 class_14632faf0

struct class_14632faf0;
struct s_1413b6320_0;

extern const uint8_t g_14632fad0[];

void sub_1413b6320(struct s_1413b6320_0 *a1, struct class_14632faf0 *a2);

#ifdef __cplusplus
}
#endif
