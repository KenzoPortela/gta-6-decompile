#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6bd10_32 s_14004c170_33
#define s_140c6bd10_34 s_140264220_34
#define s_140c6bd10_1 s_1400921b0_37
#define s_140c6bd10_2 s_14001b020_1
#define s_140c6bd10_35 s_1401416d0_0

struct s_140c6bd10_3 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[5];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bd10_3) == 42, "");
struct s_140c6bd10_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[25];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bd10_33) == 58, "");
#define s_140c6bd10_0 class_1466d0d20

#define s_140c6bd10_0 class_1466d0d20
struct class_1466d0d20;
struct s_1400921b0_37;
struct s_14001b020_1;
struct s_140c6bd10_3;

void sub_140c6bd10(struct s_140c6bd10_0 *a1, struct s_140c6bd10_1 *a2, struct s_140c6bd10_2 *a3, struct s_140c6bd10_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
