#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb2c30_37 s_1400525e0_35
#define s_140bb2c30_32 s_1401acbb0_33
#define s_140bb2c30_36 s_140825740_0
#define s_140bb2c30_35 s_140bb2c30_34
#define s_140bb2c30_38 s_1400e8f70_37
#define s_140bb2c30_39 s_1400095e0_32
#define s_140bb2c30_40 s_140019090_34

struct s_140bb2c30_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t f0x70_8;
            uint8_t f0x71_8;
            uint8_t f0x72_8;
            uint8_t f0x73_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2c30_1) == 116, "");
struct s_140bb2c30_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2c30_34) == 18, "");
#define s_140bb2c30_33 class_14655f2f0
#define s_140bb2c30_0 class_146563490

#define s_140bb2c30_0 class_146563490
struct class_146563490;
struct s_140bb2c30_1;

int32_t sub_140bb2c30(struct s_140bb2c30_0 *a1, struct s_140bb2c30_1 *a2);

#ifdef __cplusplus
}
#endif
