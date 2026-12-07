#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032ad40_33 s_140150cf0_32

struct s_14032ad40_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[92];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[20];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[5];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[2];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[56];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint8_t f0xec_8;
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ad40_32) == 238, "");
struct s_14032ad40_34 {
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ad40_34) == 138, "");
#define s_14032ad40_0 class_14633bd40

#define s_14032ad40_0 class_14633bd40
struct class_14633bd40;

extern const uint8_t g_146166210[];
extern const uint8_t g_146166218[];

void sub_14032ad40(struct s_14032ad40_0 *a1);

#ifdef __cplusplus
}
#endif
