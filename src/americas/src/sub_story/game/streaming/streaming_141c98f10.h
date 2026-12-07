#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c98f10_0 s_140bc7f80_37
#define s_141c98f10_32 s_140095400_0
#define s_141c98f10_33 s_140005a50_0
#define s_141c98f10_34 s_14001de10_33
#define s_141c98f10_35 s_140060340_1

struct s_141c98f10_2 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[13];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c98f10_2) == 78, "");

struct class_1466998a0;
struct s_140bc7f80_37;
struct s_141c98f10_2;

void sub_141c98f10(struct s_141c98f10_0 *a1, uint64_t a2, struct s_141c98f10_2 *a3, struct class_1466998a0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);

#ifdef __cplusplus
}
#endif
