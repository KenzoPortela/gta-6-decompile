#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447c1cc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447c1cc0_0) == 141, "");
struct s_1447c1cc0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447c1cc0_1) == 140, "");

struct s_1447c1cc0_0;
struct s_1447c1cc0_1;

int8_t sub_1447c1c80(void *a1, float a2, float a3);
int8_t sub_1447c1ca0(void *a1, float a2, float a3);
int32_t sub_1447c1cc0(struct s_1447c1cc0_0 *a1, struct s_1447c1cc0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
