#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044f2b0_32 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f2b0_32) == 140, "");
struct s_14044f2b0_33 {
    uint8_t _pad_0x0[2676];
    uint32_t f0xa74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f2b0_33) == 2680, "");
#define s_14044f2b0_0 class_1465ae260

#define s_14044f2b0_0 class_1465ae260
struct class_1465ae260;

extern uint8_t g_14a958358[];

int8_t sub_14044f2b0(struct s_14044f2b0_0 *a1);

#ifdef __cplusplus
}
#endif
