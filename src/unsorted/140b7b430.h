#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b7b430_0 {
    uint8_t _pad_0x0[258];
    uint8_t f0x102_8;
    uint8_t _pad_0x103[365];
    union { uint32_t f0x270_32; float f0x270_f32; };
    uint8_t _pad_0x274[28];
    union { uint32_t f0x290_32; float f0x290_f32; };
    uint8_t _pad_0x294[12];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b430_0) == 676, "");

struct class_1461bf888;
struct s_140b7b430_0;

int8_t sub_140b7b430(struct s_140b7b430_0 *a1, struct class_1461bf888 *a2);

#ifdef __cplusplus
}
#endif
