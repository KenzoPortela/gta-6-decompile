#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144da1580_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da1580_1) == 22, "");

struct class_146682388;
struct s_144da1580_1;

int8_t class_146682388__vf1(struct class_146682388 *self, struct s_144da1580_1 *a2);
int32_t class_146682388__vf0(struct class_146682388 *self, struct s_144da1580_1 *a2);

#ifdef __cplusplus
}
#endif
