#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c4cf0_2 s_140082520_32

struct s_1430c4cf0_0 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[3];
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[17];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[28];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[36];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4cf0_0) == 156, "");

struct s_1430c4cf0_0;
struct s_140082520_32;

int8_t sub_1430c4cf0(struct s_1430c4cf0_0 *a1, uint8_t a2, struct s_1430c4cf0_2 *a3);

#ifdef __cplusplus
}
#endif
