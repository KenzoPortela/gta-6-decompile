#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8e620_33 s_1400016d0_33
#define s_141c8dd70_32 s_14008e810_0
#define s_141c8df40_33 s_14008e810_0
#define s_141c8e620_36 s_14008e810_0
#define s_141c8e620_0 s_140cacd20_0
#define s_141c8ed20_0 s_140cacd20_0
#define s_141c8e620_34 s_140cacd20_34
#define s_141c8ed20_32 s_140cacd20_34
#define s_141c8dd70_37 s_140323c20_32
#define s_141c8df40_32 s_140080650_33
#define s_141c8ed20_33 s_140196dd0_0

struct s_141c8dd70_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[224];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8dd70_33) == 388, "");
struct s_141c8dd70_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[367];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8dd70_34) == 388, "");
struct s_141c8dd70_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8dd70_35) == 48, "");
struct s_141c8dd70_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[294];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8dd70_36) == 343, "");
struct s_141c8df40_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1432];
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1435];
            uint32_t f0x59b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8df40_34) == 1439, "");
struct s_141c8e620_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[61];
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t _pad_0x3f[17];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[4];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[12];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[912];
            uint64_t f0x410_64;
            uint8_t _pad_0x418[384];
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[228];
            uint64_t f0x680_64;
            uint64_t f0x688_64;
            uint64_t f0x690_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1435];
            uint32_t f0x59b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8e620_32) == 1688, "");
struct s_141c8e620_35 {
    uint8_t _pad_0x0[69];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[10];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8e620_35) == 88, "");
struct s_141c8ed20_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[40];
            uint32_t f0x7c_32;
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[908];
            uint64_t f0x410_64;
            uint64_t f0x418_64;
            uint8_t _pad_0x420[376];
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[228];
            uint64_t f0x680_64;
            uint64_t f0x688_64;
            uint64_t f0x690_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1435];
            uint32_t f0x59b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ed20_34) == 1688, "");
struct s_141c8ed20_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1880];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[64];
    uint32_t f0x7c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ed20_35) == 1996, "");
struct s_141c8ed20_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[12];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ed20_36) == 81, "");
struct s_141c8ed20_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[12];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ed20_37) == 81, "");
#define s_141c8df40_0 class_1466605f0

struct class_1466605f0;

void sub_141c8df40(struct class_1466605f0 *a1);
void sub_141c8e620(struct class_1466605f0 *a1);
uint64_t sub_141c8ed20(struct class_1466605f0 *a1);

#ifdef __cplusplus
}
#endif
