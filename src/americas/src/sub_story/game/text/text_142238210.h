#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142238210_33 s_1401afbd0_36
#define s_142238210_32 s_140a90f30_32
#define s_1406fa320_0 s_1406f9a40_0

struct s_142238210_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[15];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[212];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142238210_1) == 260, "");

struct s_1406f9a40_0;
struct s_142238210_1;

float sub_142238210(struct s_1406fa320_0 *a1, struct s_142238210_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
