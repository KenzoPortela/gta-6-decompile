#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141094af0_32 s_1400016d0_33
#define s_141095770_32 s_1400016d0_33
#define s_141094af0_0 s_1401774e0_36
#define s_141095770_0 s_1401774e0_36
#define s_141095310_0 s_140280e60_34
#define s_141094af0_33 s_1403e5eb0_0
#define s_141094af0_36 s_140005030_32
#define s_1410954c0_32 s_140001440_34
#define s_1410954c0_33 s_140001440_34
#define s_1410954c0_34 s_140051bc0_1
#define s_141095770_33 s_140007210_32
#define s_141095770_34 s_140150ff0_33

struct s_141094af0_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094af0_34) == 128, "");
struct s_141094af0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094af0_35) == 52, "");
struct s_141095310_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[288];
            uint32_t f0x134_32;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[1];
            uint8_t f0x141_8;
            uint8_t _pad_0x142[30];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint16_t f0x178_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[371];
            uint8_t f0x173_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095310_1) == 378, "");
#define s_1410954c0_0 class_146404bd0

struct class_146404bd0;
struct s_140280e60_34;
struct s_141095310_1;

int32_t sub_141094af0(struct class_146404bd0 *a1);
void sub_141095310(struct s_141095310_0 *a1, struct s_141095310_1 *a2);
uint64_t sub_1410954c0(struct class_146404bd0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_141095770(struct class_146404bd0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
