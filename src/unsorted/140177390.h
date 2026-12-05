#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140177390_0 s_1401765f0_2

struct s_140177390_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140177390_1) == 24, "");

struct s_1401765f0_2;
struct s_140177390_1;

int32_t sub_140177390(struct s_140177390_0 *a1, struct s_140177390_1 *a2);

#ifdef __cplusplus
}
#endif
