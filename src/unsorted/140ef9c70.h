#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef9c70_0 s_1400f3720_47
#define s_140ef9c70_32 s_14004a9e0_33
#define s_140ef9c70_34 s_14004a9e0_33
#define s_140ef9c70_35 s_14093f430_32

struct s_140ef9c70_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[68];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[80];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9c70_33) == 172, "");

struct s_1400f3720_47;

int32_t sub_140ef9c70(struct s_140ef9c70_0 *a1);

#ifdef __cplusplus
}
#endif
